/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pezio <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 18:48:58 by pezio             #+#    #+#             */
/*   Updated: 2026/03/06 19:18:25 by pezio            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int		middle;

	middle = *b;
	*b = *a;
	*a = middle;
}
/*
#include <stdio.h>
int		main()
{
	int		a;
	int		b;

	a = 10;
	b = 20;

	printf("%d\n", a);
	printf("%d\n", b);
	ft_swap(&a, &b);
	printf("%d\n", a);
	printf("%d\n", b);
}
*/
