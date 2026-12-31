
// Read *.cub file
#include "cub3d.h"


int			parse_file(char *filename)
{
    int     fd;
    char    *fname;

    fname = filename;
    if (!(ft_strnstr(fname, ".cub", ft_strlen(fname)))
        || (strncmp(fname + ft_strlen(fname) - 4, ".cub", 4) != 0)
        || (ft_strlen(fname) < 4))
        return (-1);
    fd = open(filename, O_RDONLY);
    if (fd == -1)
    {
        perror("Open");
        return (-1);
    }
    return (fd);
}

int    init_map(t_game *game, char *filename)
{
    int fd;

    fd = parse_file(filename);
    if (fd == -1)
        return (1);
    if (parse_map(game, fd) != 0)
        return (1);

    close(fd);
    return (0);
}
