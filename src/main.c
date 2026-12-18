#include "cub3d.h"

int	main()
{
	t_game	game;

	ft_bzero(&game, sizeof(t_game));
	game.config.ceiling_color = 0x0000FFFF;
	game.config.floor_color = 0xFF0000FF;
	if (!init_mlx(&game))
		return (1);
	render(&game);
	mlx_loop(game.mlx);
	cleanup(&game);
	return (0);
}
