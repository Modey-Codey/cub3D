#include "cub3d.h"


void    set_map(t_game *game, char *line, int ind)
{
    game->map.grid[ind] = ft_strdup(line);
    if (ft_strlen(line) > (size_t)game->map.width)
        game->map.width = ft_strlen(line);
    game->map.height = game->map.height + 1;
}

int is_not_map(char *line)
{
    int i;

    i = 0;
    while (line[i] && line[i] != '\n')
    {
        if (line[i] != '0' && line[i] != '1'
            && line[i] != 'N' && line[i] != 'S'
            && line[i] != 'E' && line[i] != 'W'
            && line[i] != ' ')
            return (1);
        i++;
    }
    return ((strncmp(line, "NO", 2) == 0)
            || (strncmp(line, "SO", 2) == 0)
            || (strncmp(line, "WE", 2) == 0)
            || (strncmp(line, "EA", 2) == 0)
            || (line[0] == 'F') || (line[0] == 'C'));
}

int set_map_height(char *filename, t_game *game)
{
    int     fd;
    char    *line;

    game->map.height = 0;
    fd = open(filename, O_RDONLY);
    if (fd < 0)
        return (-1);
    line = get_next_line(fd);
    while (line != NULL)
    {
        if (!is_empty_line(line) && !is_not_map(line))
        {
            printf("%s", line);
            game->map.height++;
        }
        free(line);
        line = get_next_line(fd);
    }
    close(fd);
    return (0);
}

int			parse_map(t_game *game, int fd, char *filename)
{
    int     ind;
    char    *line;

    line = get_next_line(fd);
    if (!line)
        return (1);
    ind = 0;
    if (set_map_height(filename, game) != 0)
        return (1);
    game->map.grid = ft_calloc(game->map.height + 1, sizeof(char *));
    while (line != NULL)
    {   if (!is_not_map(line) && !is_empty_line(line))
        {
            set_map(game, line, ind);
            ind++;
        }
        free(line);
        line = get_next_line(fd);
    }
    return (0);
}
