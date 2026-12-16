#include "cub3d.h"

int	load_texture(t_game *game)
{
	game->north.texture = mlx_load_png(game->config.north_texture);
	if (!game->north.texture)
		error_exit(game, "Failed to load north texture");
	game->south.texture = mlx_load_png(game->config.south_texture);
	if (!game->south.texture)
		error_exit(game, "Failed to load south texture");
	game->west.texture = mlx_load_png(game->config.west_texture);
	if (!game->west.texture)
		error_exit(game, "Failed to load west texture");
	game->east.texture = mlx_load_png(game->config.east_texture);
	if (!game->east.texture)
		error_exit(game, "Failed to load east texture");
	return (1);
}
