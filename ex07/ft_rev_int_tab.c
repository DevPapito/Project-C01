/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pezio <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 17:11:36 by pezio             #+#    #+#             */
/*   Updated: 2026/03/18 18:04:26 by pezio            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	*end;
	int	middle;

	end = tab + size - 1;
	while (tab < end)
	{
		middle = *tab;
		*tab = *end;
		*end = middle;
		tab++;
		end--;
	}
}
/*
#include <stdio.h>
int		main()
{

	int tab[] = {1, 2, 3, 4, 5, 6, 7};
	int size = sizeof(tab) / sizeof(tab[0]);

	ft_rev_in_tab(tab, size);

	int i = 0;
	while (i <= size - 1)
	{
		printf("%d\n", tab[i]);
		i++;
	}

	return (0);
}
*/
