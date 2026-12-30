/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrzecik <ctrzecik@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:58:49 by ctrzecik          #+#    #+#             */
/*   Updated: 2026/10/20 12:03:00 by ctrzecik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_size(char *src)
{
	int	size;

	size = 0;
	while (src[size])
		size++;
	return (size);
}

char	*ft_strdup(char *src)
{
	char	*ptr;
	int		i;

	i = 0;
	ptr = malloc((ft_size(src) + 1) * sizeof(char));
	if (ptr == NULL || src == NULL)
		return (0);
	while (i < ft_size(src))
	{
		ptr[i] = src[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
