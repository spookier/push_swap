/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 01:27:25 by spookier           #+#    #+#             */
/*   Updated: 2023/07/10 01:29:50 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../incs/push_swap.h"

void	error_msg(void)
{
	write (1, "Error\n", 6);
	exit (1);
}

void	error_msg_atoi(t_stack **a)
{
	write (1, "Error\n", 6);
	free_stack(a);
	exit (1);
}
