/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 23:27:25 by odaoud            #+#    #+#             */
/*   Updated: 2026/09/24 00:01:26 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	ucc;
	unsigned char	*ucs;

	ucc = (unsigned char)c;
	ucs = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ucs[i] = ucc;
		i++;
	}
	return (s);
}
