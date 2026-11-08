/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malghroz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 11:27:15 by malghroz          #+#    #+#             */
/*   Updated: 2026/10/21 11:34:00 by malghroz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			if (new_content)
				del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*
void	*copy_str(void *content)
{
	return (strdup((char *)content));
}

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*old;
	t_list	*new;

	old = ft_lstnew("Hello");
	new = ft_lstmap(old, copy_str, del);
	printf("%s\n", (char *)new->content);
	ft_lstclear(&old, NULL);
	ft_lstclear(&new, del);
	return (0);
}*/
