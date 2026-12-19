#include "cub3d.h"

static void	init_ray_x(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	if (ray->ray_dir_x < 0)
	{
		ray->step_x = -1;
		ray->side_dist_x = (game->player.x - ray->map_x)
			*ray->delta_dist_x;
	}
	else
	{
		ray->step_x = 1;
		ray->side_dist_x = (ray->map_x + 1.0 - game->player.x)
			*ray->delta_dist_x;
	}
}

static void	init_ray_y(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	if (ray->ray_dir_y < 0)
	{
		ray->step_y = -1;
		ray->side_dist_y = (game->player.y - ray->map_y)
			*ray->delta_dist_y;
	}
	else
	{
		ray->step_y = 1;
		ray->side_dist_y = (ray->map_y + 1.0 - game->player.y)
			*ray->delta_dist_y;
	}
}

static void	move_ray(t_ray *ray)
{
	if (ray->side_dist_x < ray->side_dist_y)
	{
		ray->side_dist_x += ray->delta_dist_x;
		ray->map_x += ray->step_x;
		ray->side = 0;
	}
	else
	{
		ray->side_dist_y += ray->delta_dist_y;
		ray->map_y += ray->step_y;
		ray->side = 1;
	}
}

static int	check_map(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	if (ray->map_x < 0 || ray->map_x >= game->map.width
		|| ray->map_y < 0 || ray->map_y >= game->map.height)
		return (1);
	if (game->map.grid[ray->map_y][ray->map_x] == '1')
		return (1);
	return (0);
}

void	dda(t_game *game)
{
	t_ray	*ray;

	ray = &game->ray;
	ray->hit = 0;
	init_ray_x(game);
	init_ray_y(game);
	while (ray->hit == 0)
	{
		move_ray(ray);
		if (check_map(game))
			ray->hit = 1;
	}
}
