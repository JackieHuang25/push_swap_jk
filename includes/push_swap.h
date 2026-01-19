/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiaqhuan <jiaqhuan@student.42ldn.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 16:54:56 by jiaqhuan          #+#    #+#             */
/*   Updated: 2026/01/19 18:38:34 by jiaqhuan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <limits.h>

typedef	struct s_stack
{
	int			value;
	int			index;
	int			pos;
	int			target_pos;
	int			cost_a;
	int			cost_b;
	struct s_stack *next;
	struct s_stack *prev;
}	t_stack;


#endif

