#include "cub3d.h"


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

void    set_map(t_game *game, char *line, int *ind)
{
    size_t  len;

    if (is_empty_line(line) || is_not_map(line))
        return ;
    len = ft_strlen(line);
    game->map.grid[*ind] = ft_strdup(line);
    if (len - 1 > (size_t)game->map.width)
        game->map.width = len - 1;
    (*ind)++;
}

int set_map_height(int fd, t_game *game)
{
    char    *line;

    game->map.height = 0;
    line = get_next_line(fd);
    while (line != NULL)
    {
        if (!is_empty_line(line) && !is_not_map(line))
            game->map.height++;
        free(line);
        line = get_next_line(fd);
    }
    close(fd);
    return (0);
}

int			parse_map(t_game *game, int fd, char *filename)
{
    int     n_fd;
    int     ind;
    char    *line;

    set_map_height(fd, game);
    game->map.grid = ft_calloc(game->map.height + 1, sizeof(char *));
    ind = 0;
    n_fd = open(filename, O_RDONLY);
    if (n_fd < 0)
    {
        error_exit(game, "Open");
        return (1);
    }
    line = get_next_line(n_fd);
    while (ind < game->map.height)
    {
        set_map(game, line, &ind);
        free(line);
        line = get_next_line(n_fd);
    }
    return (0);
}
