/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pezio <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:08:29 by pezio             #+#    #+#             */
/*   Updated: 2026/03/06 19:21:31 by pezio            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int		middle;

	middle = *a / *b;
	*b = *a % *b;
	*a = middle;
}
/*
#include <stdio.h>
int		main()
{
	int	a;
	int b;
	a = 10;
	b = 10;
	ft_ultimate_div_mod(&a, &b);
	printf("Resto da div: %d\n", b);
	printf("Div valor inteiro: %d\n", a);
}
*/
