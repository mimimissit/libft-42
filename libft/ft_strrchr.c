/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malghroz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 11:57:35 by malghroz          #+#    #+#             */
/*   Updated: 2026/10/21 12:00:31 by malghroz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int			i;
	const char	*last;

	c = (unsigned char)c;
	i = 0;
	last = NULL;
	while (s[i])
	{
		if ((unsigned char)s[i] == c)
			last = &s[i];
		i++;
	}
	if ((unsigned char)s[i] == c)
		last = &s[i];
	return ((char *)last);
}

/*
int main()
{
    char s[]= "";
    printf("%p\n", ft_strrchr(s,'r'));
    return(0);
}*/
