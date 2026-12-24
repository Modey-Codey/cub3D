#include "cub3d.h"

static t_texture	*select_texture(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	if (ray->side == 0)
	{
		if (ray->ray_dir_x > 0)
			return (&game->west);
		return (&game->east);
	}
	if (ray->ray_dir_y > 0)
		return (&game->north);
	return (&game->south);
}

static int	calculate_wall(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	if (ray->side == 0)
		ray->perp_wall_dist = ray->side_dist_x - ray->delta_dist_x;
	else
		ray->perp_wall_dist = ray->side_dist_y - ray->delta_dist_y;
	if (ray->perp_wall_dist <= 0.0)
		return (0);
	ray->line_height = (int)(SCREEN_HEIGHT / ray->perp_wall_dist);
	ray->draw_start = SCREEN_HEIGHT / 2 - ray->line_height / 2;
	ray->draw_end = SCREEN_HEIGHT / 2 + ray->line_height / 2;
	return (1);
}

static void	calculate_texture(t_game *game, t_texture *texture)
{
	t_ray	*ray;
	double	wall_x;

	ray = &game->ray;
	if (ray->side == 0)
		wall_x = game->player.y + ray->perp_wall_dist * ray->ray_dir_y;
	else
		wall_x = game->player.x + ray->perp_wall_dist * ray->ray_dir_x;
	wall_x -= floor(wall_x);
	ray->tex_x = (int)(wall_x * texture->texture->width);
	if ((ray->side == 0 && ray->ray_dir_x > 0)
		|| (ray->side == 1 && ray->ray_dir_y < 0))
		ray->tex_x = texture->texture->width - ray->tex_x - 1;
	ray->tex_step = (double)texture->texture->height
		/ ray->line_height;
	ray->tex_pos = (ray->draw_start - SCREEN_HEIGHT / 2
			+ ray->line_height / 2) * ray->tex_step;
}

static void	draw_wall(t_game *game, int x, t_texture *texture)
{
	t_ray	*ray;
	int		y;

	ray = &game->ray;
	y = ray->draw_start;
	if (y < 0)
	{
		ray->tex_pos += -y * ray->tex_step;
		y = 0;
	}
	if (ray->draw_end > SCREEN_HEIGHT)
		ray->draw_end = SCREEN_HEIGHT;
	while (y < ray->draw_end)
	{
		ray->tex_y = (int)ray->tex_pos;
		if (ray->tex_y < 0)
			ray->tex_y = 0;
		else if (ray->tex_y >= (int)texture->texture->height)
			ray->tex_y = (int)texture->texture->height - 1;
		my_mlx_pixel_put(game->img, x, y,
			get_texture_pixel(texture, ray->tex_x, ray->tex_y));
		ray->tex_pos += ray->tex_step;
		y++;
	}
}

void	render_wall(t_game *game, int x)
{
	t_texture	*texture;

	if (!game->ray.hit)
		return ;
	if (!calculate_wall(game))
		return ;
	texture = select_texture(game);
	if (!texture || !texture->texture)
		return ;
	calculate_texture(game, texture);
	draw_wall(game, x, texture);
}
