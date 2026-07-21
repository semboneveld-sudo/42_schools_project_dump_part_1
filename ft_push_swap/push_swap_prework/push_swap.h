/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 15:34:32 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/13 16:37:25 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "libft/libft.h" // for ft_atoi

// Define the struct that will hold all your arrays
typedef struct s_infoint
{
    int inp_count;
    int size_a;
    int size_b;
    int start_here;
    int best_lis_len;
    int best_rot;
    int next_log;
}   t_infoint;

typedef struct s_arrays
{
    int *stack_a;
    int *stack_b;
    int *solved;
    int *move_db;
    int *lis_len;
    int *lis_prev;
    int *keep;
    int *log;
}   t_arrays;



// Function prototypes
void make_stacks(int argc, char **argv, t_arrays *arr);
void make_solved(int argc, t_arrays *arr);
void compute_moves(int argc, t_arrays *arr);
int find_cheapest(t_arrays *arr, t_infoint *ints);
void change_stack_a(t_arrays *arr, t_infoint *ints);

// the_hub
void the_hub_pt1(t_arrays *arr, t_infoint *ints);

// preperations_part2
int update_size_a(t_arrays *arr, int argc);
int update_size_b(t_arrays *arr, int argc);
void air_to_bottom_stack_a(t_arrays *arr, t_infoint *ints);
void air_to_bottom_stack_b(t_arrays *arr, t_infoint *ints);
void op_log(t_arrays *arr, t_infoint *ints);

// void to_save_or_not_to_save(t_arrays *arr, t_infoint *ints);

//preperations part3
int are_we_there_yet(t_arrays *arr, t_infoint *ints);
int send_no_keeps(t_arrays *arr, t_infoint *ints);

// find_lis
void open_the_lis_eyes(t_arrays *arr, t_infoint *ints);
void compute_lis(t_arrays *arr, t_infoint *ints);
int find_lis_end(t_arrays *arr, t_infoint *ints);
void mark_lis(t_arrays *arr, int lis_end);

// rotate moves
void ra(t_arrays *arr, t_infoint *ints);
void rra(t_arrays *arr, t_infoint *ints);
void rb(t_arrays *arr, t_infoint *ints);
void rrb(t_arrays *arr, t_infoint *ints);


// push moves
void pb(t_arrays *arr, t_infoint *ints);
void pa(t_arrays *arr, t_infoint *ints);

#endif
