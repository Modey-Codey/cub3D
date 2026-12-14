#include "cub3d.h"

static void	free_map(t_map *map)
{
	int	i;

	if (!map || !map->grid)
		return ;
	i = 0;
	while (map->grid[i])
	{
		free(map->grid[i]);
		i++;
	}
	free(map->grid);
	map->grid = NULL;
	map->width = 0;
	map->height = 0;
}

static void	free_config(t_config *config)
{
	if (!config)
		return ;
	free(config->north_texture);
	free(config->south_texture);
	free(config->west_texture);
	free(config->east_texture);
	config->north_texture = NULL;
	config->south_texture = NULL;
	config->west_texture = NULL;
	config->east_texture = NULL;
}

static void	free_textures(t_game *game)
{
	if (game->north.texture)
		mlx_delete_texture(game->north.texture);
	if (game->south.texture)
		mlx_delete_texture(game->south.texture);
	if (game->west.texture)
		mlx_delete_texture(game->west.texture);
	if (game->east.texture)
		mlx_delete_texture(game->east.texture);
	game->north.texture = NULL;
	game->south.texture = NULL;
	game->west.texture = NULL;
	game->east.texture = NULL;
}

static void	free_graphics(t_game *game)
{
	if (game->mlx && game->img)
		mlx_delete_image(game->mlx, game->img);
	game->img = NULL;
	if (game->mlx)
		mlx_terminate(game->mlx);
	game->mlx = NULL;
}

void	cleanup(t_game *game)
{
	if (!game)
		return ;
	free_map(&game->map);
	free_config(&game->config);
	free_textures(game);
	free_graphics(game);
}
