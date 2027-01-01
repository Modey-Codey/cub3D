#include "cub3d.h"

// Formula from mlx42 color guide
uint32_t    rgb_to_hex(int r, int g, int b)
{
    return ((r << 24) | (g << 16) | (b << 8) | 255);
}

uint32_t    convert_color(char *data)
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

void set_color(t_game *game, char *line, int *f_set, int *c_set)
{
    if (line[0] == 'F')
    {
        if (*f_set == 1)
            return ;
        game->config.floor_color = convert_color(line);
        *f_set = 1;
    }
    else if (line[0] == 'C')
    {
        if (*c_set == 1)
            return ;
        game->config.ceiling_color = convert_color(line);
        *c_set = 1;
    }
}

int parse_color(t_game *game, int fd)
{
    int     f_set;
    int     c_set;
    char    *line;

    f_set = 0;
    c_set = 0;
    line = get_next_line(fd);
    if (!line)
        return (1);
    while (line != NULL)
    {
        if (f_set == 1 && c_set == 1)
            break ;
        set_color(game, line, &f_set, &c_set);
        free(line);
        line = get_next_line(fd);
    }
    if (!c_set || !f_set)
        return (1);
    return (0);
}
