/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiaqhuan <jiaqhuan@student.42ldn.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 18:13:56 by jiaqhuan          #+#    #+#             */
/*   Updated: 2026/01/19 18:30:22 by jiaqhuan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static t_stack	*find_last_node(t_stack *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}

static void	rev_rotate(t_stack **stack)
{
	t_stack	*last_node;
	t_stack	*first_node;

	if (!*stack || !(*stack)->next)
		return ;
	first_node = *stack;
	last_node = find_last_node(*stack);
	last_node->prev->next = NULL;
	last_node->next = first_node;
	last_node->prev = NULL;
	first_node->prev = last_node;
	*stack = last_node;
}

void	rra(t_stack **stack_a)
{
	rev_rotate(stack_a);
	write(1, "ra\n", 4);
}

void	rrb(t_stack **stack_b)
{
	rev_rotate(stack_b);
	write(1, "ra\n", 4);
}

void	rrr(t_stack **stack_a, t_stack **stack_b)
{
	rev_rotate(stack_a);
	rev_rotate(stack_b);
	write(1, "rr\n", 4);
}