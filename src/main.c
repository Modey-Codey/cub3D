#include "cub3d.h"
#include <stdio.h>

int	main(void)
{
	t_game	game;
	char	*map[] = {
		"1111111",
		"1000001",
		"1000001",
		"1000001",
		"1000001",
		"1000001",
		"1111111",
		NULL
	};

	ft_bzero(&game, sizeof(t_game));

	game.map.grid = map;
	game.map.width = 7;
	game.map.height = 7;

	game.player.x = 3.5;
	game.player.y = 3.5;

	game.player.dir_x = 0;
	game.player.dir_y = -1;

	game.player.plane_x = 0.66;
	game.player.plane_y = 0;

	raycast(&game);
	return (0);
}