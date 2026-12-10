/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 19:40:40 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/04 20:48:47 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char* ft_strmapi(char const* s, char (*f)(unsigned int, char))
{
	char* s1;
	int				i;
	unsigned int	len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	s1 = malloc(len + 1);
	if (!s1)
		return (NULL);
	s1[len] = '\0';
	i = (int)len - 1;
	while (i >= 0)
	{
		s1[i] = f((unsigned int)i, s[i]);
		i--;
	}
	return (s1);
}
