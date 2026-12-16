#include "cub3d.h"

int	main()
{
	t_game	game;

	ft_bzero(&game, sizeof(t_game));
	game.config.north_texture = ft_strdup("./textures/north.png");
	game.config.south_texture = ft_strdup("./textures/south.png");
	game.config.west_texture = ft_strdup("./textures/west.png");
	game.config.east_texture = ft_strdup("./textures/east.png");
	if (!init_mlx(&game))
		error_exit(&game, "Failed to initialize MLX");
	if (!load_texture(&game))
		error_exit(&game, "Failed to initialize MLX");
	mlx_loop(game.mlx);
	cleanup(&game);
	return (0);
}
