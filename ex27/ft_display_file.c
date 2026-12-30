/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 12:08:28 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/21 14:23:18 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

void	ft_putstr(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i] != '\0')
	{
		c = str[i];
		write(1, &c, 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int		fd;
	int		bytes_read;
	char	buffer[4096];

	if (argc == 1)
		return (ft_putstr("File name missing.\n"), 1);
	if (argc > 2)
		return (ft_putstr("Too many arguments.\n"), 1);
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		return (ft_putstr("Cannot read file.\n"), 1);
	bytes_read = read(fd, buffer, sizeof(buffer));
	while (bytes_read > 0)
	{
		write(1, buffer, bytes_read);
		bytes_read = read(fd, buffer, sizeof(buffer));
	}
	close(fd);
	return (0);
}
