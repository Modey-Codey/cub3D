#include "cub3d.h"

int	main(void)
{
	t_game	game;

	ft_memset(&game, 0, sizeof(t_game));

	game.config.north_texture = ft_strdup("./textures/north.png");
	game.config.south_texture = ft_strdup("./textures/south.png");
	game.config.west_texture = ft_strdup("./textures/west.png");
	game.config.east_texture = ft_strdup("./textures/east.png");

	game.config.floor_color = 0x9FC99BFF;
	game.config.ceiling_color = 0x87CEEBFF;

	game.map.width = 8;
	game.map.height = 8;
	game.map.grid = ft_calloc(9, sizeof(char *));
	game.map.grid[0] = ft_strdup("11111111");
	game.map.grid[1] = ft_strdup("10000001");
	game.map.grid[2] = ft_strdup("10000001");
	game.map.grid[3] = ft_strdup("10000001");
	game.map.grid[4] = ft_strdup("10000001");
	game.map.grid[5] = ft_strdup("10000001");
	game.map.grid[6] = ft_strdup("10000001");
	game.map.grid[7] = ft_strdup("11111111");

	game.player.x = 3.5;
	game.player.y = 3.5;
	game.player.dir_x = 0.0;
	game.player.dir_y = -1.0;
	game.player.plane_x = 0.66;
	game.player.plane_y = 0.0;
	game.player.move_speed = MOVE_SPEED;
	game.player.rot_speed = ROT_SPEED;

	init_mlx(&game);
	load_texture(&game);
	mlx_loop_hook(game.mlx, game_loop, &game);
	mlx_loop(game.mlx);
	cleanup(&game);
	return (0);
}