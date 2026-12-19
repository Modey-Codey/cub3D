#include "cub3d.h"

void	raycast(t_game *game)
{
	int		x;
	double	camera_x;

	x = 0;
	while (x < SCREEN_WIDTH)
	{
		camera_x = 2.0 * x / (double)SCREEN_WIDTH - 1.0;
		game->ray.ray_dir_x = game->player.dir_x
			+ game->player.plane_x * camera_x;
		game->ray.ray_dir_y = game->player.dir_y
			+ game->player.plane_y * camera_x;
		game->ray.map_x = (int)game->player.x;
		game->ray.map_y = (int)game->player.y;
		game->ray.delta_dist_x = fabs(1.0 / game->ray.ray_dir_x);
		game->ray.delta_dist_y = fabs(1.0 / game->ray.ray_dir_y);
		dda(game);
		render_wall(game, x);
		x++;
	}
}
