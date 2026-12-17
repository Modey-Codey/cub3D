#include "cub3d.h"

void	render(t_game *game)
{
	int	x;
	int	y;

	y = 0;
	while (y < SCREEN_HEIGHT)
	{
		x = 0;
		while (x < SCREEN_WIDTH)
		{
			if (x < SCREEN_WIDTH / 2)
				my_mlx_pixel_put(game->img, x, y, 0xFF0000FF);
			else
				my_mlx_pixel_put(game->img, x, y, 0x0000FFFF);
			x++;
		}
		y++;
	}
}
// test pixel.c