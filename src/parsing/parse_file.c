
// Read *.cub file
#include "cub3d.h"


int parse_file(char *filename)
{
    int     fd;
    size_t  len;

    len = ft_strlen(filename);
    if (len < 4 || ft_strncmp(filename + len - 4, ".cub", 4) != 0)
        return (-1);
    fd = open(filename, O_RDONLY);
    if (fd < 0)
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
    if (fd < 0)
        return (1);
    if (parse_texture(game, fd) != 0)
        return (close_fd_return_exit(fd, 1));
    if (parse_color(game, fd) != 0)
        return (close_fd_return_exit(fd, 1));
    // if (parse_map(game, fd, filename) != 0)
    //     return (close_fd_return_exit(fd, 1));
    // validate map: validate()
    
    close(fd);
    return (0);
}
