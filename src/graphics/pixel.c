#include "cub3d.h"

void	my_mlx_pixel_put(mlx_image_t *image, int x, int y, t_color color)
{
	uint8_t	*pixel;

	if (!image || x < 0 || y < 0)
		return ;
	if ((uint32_t)x >= image->width || (uint32_t)y >= image->height)
		return ;
	pixel = &image->pixels[(y * image->width + x) * 4];
	pixel[0] = (color >> 24) & 0xFF;
	pixel[1] = (color >> 16) & 0xFF;
	pixel[2] = (color >> 8) & 0xFF;
	pixel[3] = color & 0xFF;
}
