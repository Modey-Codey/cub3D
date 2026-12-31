#include "cub3d.h"

void    set_texture_color(t_game *game, char *data)
{
    if (strncmp(data, "NO", 2) == 0)
        game->config.north_texture = data;
    if (strncmp(data, "SO", 2) == 0)
        game->config.south_texture = data;
    if (strncmp(data, "WE", 2) == 0)
        game->config.west_texture = data;
    if (strncmp(data, "EA", 2) == 0)
        game->config.east_texture = data;
    if (data[0] == 'F')
        game->config.floor_color = set_color(data);
    if (data[0] == 'C')
        game->config.ceiling_color = set_color(data);
}

void    set_map()
{

}

int			parse_map(t_game *game, int fd)
{
    char    buf[1024];
    ssize_t bytes_read;

    (void) game;
    bytes_read = read(fd, buf, sizeof(buf) - 1);
    if (bytes_read == -1)
    {
        perror("read");
        close(fd);
        return (1);
    }
    while (bytes_read > 0)
    {
        buf[bytes_read] = '\0';
        set_texture_color(game, buf);
        set_map(game, buf);
        bytes_read = read(fd, buf, sizeof(buf) - 1);
    }

    return (0);
}
