/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pezio <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 19:01:01 by pezio             #+#    #+#             */
/*   Updated: 2026/03/06 19:08:34 by pezio            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	middle;

	i = 0;
	j = 0;
	middle = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				middle = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = middle;
			}
			j++;
		}
		i++;
	}
}
/*
#include <stdio.h>
int		main()
{
	int tab[] = {4,5,2,1}; // 1,2,4,5

	bubbleSort(tab, 4);

	for (int i = 0; i < 4; i++)
	{
		printf("%d ", tab[i]);
	}

	return 0;
}
*/
