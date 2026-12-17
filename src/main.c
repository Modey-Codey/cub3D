#include "cub3d.h"

int	main()
{
	t_game	game;

	ft_bzero(&game, sizeof(t_game));
	if (!init_mlx(&game))
		return (1);
	render(&game);
	mlx_loop(game.mlx);
	cleanup(&game);
	return (0);
}
