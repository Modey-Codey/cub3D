#include "cub3d.h"

int	main(int argc, char *argv[])
{
	t_game	game;

	if (argc != 2)
		return (1);
	ft_memset(&game, 0, sizeof(t_game));
	// game.config.north_texture = ft_strdup("./textures/north.png");
	// game.config.south_texture = ft_strdup("./textures/south.png");
	// game.config.west_texture = ft_strdup("./textures/west.png");
	// game.config.east_texture = ft_strdup("./textures/east.png");
	// game.config.floor_color = 0x9FC99BFF;
	// game.config.ceiling_color = 0x87CEEBFF;
	// game.map.width = 24;
	// game.map.height = 21;
	// game.map.grid = ft_calloc(22, sizeof(char *));
	// game.map.grid[0] = ft_strdup("111111111111111111111111");
	// game.map.grid[1] = ft_strdup("100000000000000000000001");
	// game.map.grid[2] = ft_strdup("101111011111011111110101");
	// game.map.grid[3] = ft_strdup("100001000001000000010001");
	// game.map.grid[4] = ft_strdup("111101111101011110010111");
	// game.map.grid[5] = ft_strdup("100100000001010010000001");
	// game.map.grid[6] = ft_strdup("100101111111010011110101");
	// game.map.grid[7] = ft_strdup("100100000000000010000001");
	// game.map.grid[8] = ft_strdup("101111011111110111011101");
	// game.map.grid[9] = ft_strdup("100000010000000000010001");
	// game.map.grid[10] = ft_strdup("111110010111111011110101");
	// game.map.grid[11] = ft_strdup("100000010100001000000001");
	// game.map.grid[12] = ft_strdup("101111110101101111011101");
	// game.map.grid[13] = ft_strdup("100000000100100000000001");
	// game.map.grid[14] = ft_strdup("101111011110111011110101");
	// game.map.grid[15] = ft_strdup("100001000000000010000001");
	// game.map.grid[16] = ft_strdup("100101111011111010110101");
	// game.map.grid[17] = ft_strdup("100100000010000000000001");
	// game.map.grid[18] = ft_strdup("101111110111011111011101");
	// game.map.grid[19] = ft_strdup("100000000000000000000001");
	// game.map.grid[20] = ft_strdup("111111111111111111111111");
	if (init_map(&game, argv[1]) != 0)
		return (1); // To do next: safely exit by checking more condiitons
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