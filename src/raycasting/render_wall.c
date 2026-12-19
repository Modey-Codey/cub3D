#include "cub3d.h"

void	render_wall(t_game *game, int x)
{
	if (x == 0 || x == SCREEN_WIDTH / 2
		|| x == SCREEN_WIDTH - 1)
	{
		printf("Column: %d\n", x);
		printf("Ray dir X: %f\n", game->ray.ray_dir_x);
		printf("Ray dir Y: %f\n", game->ray.ray_dir_y);
		printf("Map X: %d\n", game->ray.map_x);
		printf("Map Y: %d\n", game->ray.map_y);
		printf("Hit: %d\n", game->ray.hit);
		printf("Side: %d\n\n", game->ray.side);
	}
}
// for test