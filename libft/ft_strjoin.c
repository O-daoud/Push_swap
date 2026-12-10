/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 13:25:20 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/04 20:32:43 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new_str;
	size_t	s1_size;
	size_t	s2_size;

	if (!s1 || !s2)
		return (NULL);
	s1_size = ft_strlen(s1);
	s2_size = ft_strlen(s2);
	new_str = (char *)malloc((s1_size + s2_size + 1) * sizeof(char));
	if (!new_str)
		return (NULL);
	ft_bzero(new_str, s1_size + s2_size + 1);
	ft_strlcat(new_str, s1, s1_size + 1);
	ft_strlcat(new_str, s2, s1_size + s2_size + 1);
	return (new_str);
}
