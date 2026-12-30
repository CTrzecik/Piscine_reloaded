/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:02:43 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/20 11:31:36 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_is_negative(int n)
{
	char	c1;
	char	c2;

	c1 = 'N';
	c2 = 'P';
	if (n < 0)
	{
		ft_putchar(c1);
	}
	else
	{
		ft_putchar(c2);
	}
}
