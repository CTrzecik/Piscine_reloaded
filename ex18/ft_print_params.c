/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:42:18 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/20 13:24:57 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

int	main(int argc, char *argv[])
{
	int		i;
	int		y;
	char	c;

	if (argc == 1)
		return (0);
	i = 1;
	while (i < argc)
	{
		y = 0;
		while (argv[i][y] != '\0')
		{
			c = argv[i][y];
			ft_putchar(c);
			y++;
		}
		ft_putchar('\n');
		i++;
	}
	return (0);
}
