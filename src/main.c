#include "cub3d.h"

int main(void)
{
    t_game game;

    ft_bzero(&game, sizeof(t_game));

    // Create test map
    game.map.grid = malloc(sizeof(char *) * 7);
    game.map.grid[0] = ft_strdup("111111");
    game.map.grid[1] = ft_strdup("100001");
    game.map.grid[2] = ft_strdup("100001");
    game.map.grid[3] = ft_strdup("100001");
    game.map.grid[4] = ft_strdup("100001");
    game.map.grid[5] = ft_strdup("111111");
    game.map.grid[6] = NULL;

    game.map.width = 6;
    game.map.height = 6;

    // Set player position
    game.player.x = 3.5;
    game.player.y = 3.5;
    game.player.dir_x = 0;
    game.player.dir_y = -1;
    game.player.plane_x = 0.66;
    game.player.plane_y = 0;

    // Set colors
    game.config.ceiling_color = 0x87CEEBFF;
    game.config.floor_color = 0x808080FF;

    // Set texture paths
    game.config.north_texture = ft_strdup("./textures/north.png");
    game.config.south_texture = ft_strdup("./textures/south.png");
    game.config.west_texture = ft_strdup("./textures/west.png");
    game.config.east_texture = ft_strdup("./textures/east.png");

    // Initialize MLX
    if (!init_mlx(&game))
        return (1);

    // Load textures
    if (!load_texture(&game))
        return (1);

    // Render
    render(&game);

    mlx_loop(game.mlx);
    cleanup(&game);
    return (0);
}