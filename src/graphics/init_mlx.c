#include "cub3d.h"

int	init_mlx(t_game *game)
{
	game->mlx = mlx_init(SCREEN_WIDTH, SCREEN_HEIGHT, "cub3D", false);
	if (!game->mlx)
		error_exit(game, "Failed to initialize MLX");
	game->img = mlx_new_image(game->mlx, SCREEN_WIDTH, SCREEN_HEIGHT);
	if (!game->img)
		error_exit(game, "Failed to creat image");
	if (mlx_image_to_window(game->mlx, game->img, 0, 0) < 0)
		error_exit(game, "Failed to display image");
	mlx_key_hook(game->mlx, key_press, game);
	mlx_close_hook(game->mlx, close_window, game);
	return (1);
}
