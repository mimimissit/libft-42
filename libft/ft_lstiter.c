/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malghroz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 15:39:10 by malghroz          #+#    #+#             */
/*   Updated: 2026/10/17 15:57:12 by malghroz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f (lst -> content);
		lst = lst -> next;
	}
}
/*
void	print_str(void *p)
{
	printf("%s\n", (char *)p);
}

int	main(void)
{
	t_list	*one;
	t_list	*two;

	one = ft_lstnew("Hello");
	two = ft_lstnew("World");
	one->next = two;

	ft_lstiter(one, print_str);

	free(one);
	free(two);
	return (0);
}
*/
