#include "cub3d.h"

void	key_press(mlx_key_data_t keydata, void *param)
{
	t_game	*game;

	game = (t_game *)param;
	if (keydata.key == MLX_KEY_ESCAPE && keydata.action == MLX_PRESS)
	{
		mlx_close_window(game->mlx);
		return ;
	}
	if (keydata.action == MLX_PRESS || keydata.action == MLX_REPEAT)
	{
		if (keydata.key == MLX_KEY_W)
			game->keys.w = 1;
		else if (keydata.key == MLX_KEY_A)
			game->keys.a = 1;
		else if (keydata.key == MLX_KEY_S)
			game->keys.s = 1;
		else if (keydata.key == MLX_KEY_D)
			game->keys.d = 1;
		else if (keydata.key == MLX_KEY_LEFT)
			game->keys.left = 1;
		else if (keydata.key == MLX_KEY_RIGHT)
			game->keys.right = 1;
	}
	else if (keydata.action == MLX_RELEASE)
		key_release(keydata, param);
}

void	key_release(mlx_key_data_t keydata, void *param)
{
	t_game	*game;

	game = (t_game *)param;
	if (keydata.key == MLX_KEY_W)
		game->keys.w = 0;
	else if (keydata.key == MLX_KEY_A)
		game->keys.a = 0;
	else if (keydata.key == MLX_KEY_S)
		game->keys.s = 0;
	else if (keydata.key == MLX_KEY_D)
		game->keys.d = 0;
	else if (keydata.key == MLX_KEY_LEFT)
		game->keys.left = 0;
	else if (keydata.key == MLX_KEY_RIGHT)
		game->keys.right = 0;
}

void	close_window(void *param)
{
	t_game	*game;

	game = (t_game *)param;
	mlx_close_window(game->mlx);
}

void	game_loop(void *param)
{
	t_game	*game;

	game = (t_game *)param;
	rotate_player(game);
	move_player(game);
	render(game);
}
