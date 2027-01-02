#include "cub3d.h"

int     is_all_textures_set(t_game *game)
{
    return (game->config.north_texture && game->config.south_texture
            && game->config.west_texture && game->config.east_texture);
}

void    set_texture(t_game *game, char *data)
{
    size_t  len;
    char *path;

    path = data + 2;
    while (is_whitespace(*path))
        path++;
    len = ft_strlen(path);
    while (len > 0 && is_whitespace(path[len - 1]))
    {
        path[len - 1] = '\0';
        len--;
    }
    if (strncmp(data, "NO", 2) == 0)
        game->config.north_texture = ft_strdup(path);
    if (strncmp(data, "SO", 2) == 0)
        game->config.south_texture = ft_strdup(path);
    if (strncmp(data, "WE", 2) == 0)
        game->config.west_texture = ft_strdup(path);
    if (strncmp(data, "EA", 2) == 0)
        game->config.east_texture = ft_strdup(path);
}

int			parse_texture(t_game *game, int fd)
{
    char    *line;

    line = get_next_line(fd);
    if (!line)
        return (1);
    while (line != NULL)
    {
        if (is_all_textures_set(game))
        {
            free(line);
            break ;
        }
        set_texture(game, line);
        free(line);
        line = get_next_line(fd);
    }
    return (0);
}
