/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 01:05:14 by spookier           #+#    #+#             */
/*   Updated: 2023/07/14 20:53:15 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../incs/push_swap.h"

int	sort_two(t_stack **a, char **argv)
{
	int	i;

	i = 1;
	while (i < 3)
	{
		if (process_arg_and_add_to_stack(a, argv[i]) == -1)
			return (-1);
		i++;
	}
	return (0);
}
