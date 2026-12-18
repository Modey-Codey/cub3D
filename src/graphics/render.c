#include "cub3d.h"

static void	render_background(t_game *game)
{
	int	x;
	int	y;

	y = 0;
	while (y < SCREEN_HEIGHT)
	{
		x = 0;
		while (x < SCREEN_WIDTH)
		{
			if (y < SCREEN_HEIGHT / 2)
				my_mlx_pixel_put(game->img, x, y, game->config.ceiling_color);
			else
				my_mlx_pixel_put(game->img, x, y, game->config.floor_color);
			x++;
		}
		y++;
	}
}

void	render(t_game *game)
{
	render_background(game);
	raycast(game);
}
