/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/26 18:33:29 by odaoud            #+#    #+#             */
/*   Updated: 2026/09/26 19:53:32 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*cptr;
	size_t	s_len;
	size_t	i;

	i = 0;
	s_len = ft_strlen(s);
	cptr = (char *)malloc(sizeof(char) * (s_len + 1));
	if (!cptr)
		return (NULL);
	while (i < s_len)
	{
		cptr[i] = s[i];
		i++;
	}
	cptr[i] = '\0';
	return (cptr);
}
