/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   norm_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spookier <spxxky.dev@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 01:26:22 by spookier           #+#    #+#             */
/*   Updated: 2023/07/10 01:26:22 by spookier          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../incs/push_swap.h"

void	norm_atoi(const char **str, int *sign, t_stack **a)
{
	if (**str == '-')
			*sign *= -1;
		(*str)++;
		if (**str == '\0')
			error_msg_atoi(a);
}
