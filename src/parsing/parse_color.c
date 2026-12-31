#include "cub3d.h"

// int is_texture_color_set(t_game *game)
// {
//     //  if (strncmp(data, 'NO', 2) == 0)
//     //     game->config.north_texture = data;
// 	// if (strncmp(data, 'SO', 2) == 0)
//     //     game->config.south_texture = data;
//     // if (strncmp(data, 'WE', 2) == 0)
// 	//     game->config.west_texture = data;
// 	// if (strncmp(data, 'EA', 2) == 0)
//     //     game->config.east_texture = data;
// 	// if (data[0] == 'F') 
//     //     game->config.floor_color = set_color(data);
// 	// if (data[0] == 'C')
//     //     game->config.ceiling_color = set_color(data);
//     return (game->config.north_texture || game->config.south_texture
//             || game->config.west_texture || game->config.east_texture
//             || );
// }


// Formular from mlx42 color guide
uint32_t    rgb_to_hex(int r, int g, int b)
{
    return ((r << 24) | (g << 16) | (b << 8) | 255);
}

uint32_t    set_color(char *data)
{
    int r;
    int g;
    int b;
    int i;
    int c;

    i = 0;
    c = 0;
    r = 0;
    g = 0;
    b = 0;
    while (data[i] != '\0')
    {
        if (data[i] == ',')
            c++;
        if (c == 0 && (data[i] >= '0' && data[i] <= '9'))
            r = (r * 10) + (data[i] - '0') ;
        if (c == 1 && (data[i] >= '0' && data[i] <= '9'))
            g = (g * 10) + (data[i] - '0') ;
        if (c == 2 && (data[i] >= '0' && data[i] <= '9'))
            b = (b * 10) + (data[i] - '0') ;
        i++;
    }
    return (rgb_to_hex(r, g, b));
}
