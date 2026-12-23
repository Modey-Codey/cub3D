#include "cub3d.h"

void	my_mlx_pixel_put(mlx_image_t *image, int x, int y, t_color color)
{
	uint8_t	*pixel;
	size_t	offset;

	if (!image || x < 0 || y < 0)
		return ;
	if ((uint32_t)x >= image->width || (uint32_t)y >= image->height)
		return ;
	offset = ((size_t)y * image->width + (size_t)x) * 4;
	pixel = &image->pixels[offset];
	pixel[0] = (color >> 24) & 0xFF;
	pixel[1] = (color >> 16) & 0xFF;
	pixel[2] = (color >> 8) & 0xFF;
	pixel[3] = color & 0xFF;
}

t_color	get_texture_pixel(t_texture *texture, int x, int y)
{
	uint8_t		*pixel;
	uint32_t	color;
	size_t		offset;

	if (!texture || !texture->texture)
		return (0x000000FF);
	if (x < 0 || x >= (int)texture->texture->width
		|| y < 0 || y >= (int)texture->texture->height)
		return (0x000000FF);
	offset = ((size_t)y * texture->texture->width + (size_t)x) * 4;
	pixel = &texture->texture->pixels[offset];
	color = ((uint32_t)pixel[0] << 24)
		| ((uint32_t)pixel[1] << 16)
		| ((uint32_t)pixel[2] << 8)
		| pixel[3];
	return (color);
}
