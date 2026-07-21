/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 13:57:32 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/14 13:00:26 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    t_arrays arr;  // Declare the struct here
    t_infoint ints;

    if (argc < 2 || argc > 600)
        return (0);

    ints.inp_count = argc - 1;
    //Make a function that check the input yk
    
    
    // Make the stacks and initialize the struct
    make_stacks(ints.inp_count, argv, &arr);
    
    // Create the solved array and initialize it
    make_solved(ints.inp_count, &arr);

    //why didnt i think of this shit sooner
    change_stack_a(&arr, &ints);

    // Compute the move count database
    compute_moves(ints.inp_count, &arr);

    // We get the size n shit.
    ints.size_a = update_size_a(&arr, ints.inp_count);
    ints.size_b = update_size_b(&arr, ints.inp_count);
    
    //LIS related shit
    open_the_lis_eyes(&arr, &ints);
    op_log(&arr, &ints);
    // Now, pass the struct to the hub function
    the_hub_pt1(&arr, &ints);

    // pb(&arr, &ints);
    // pb(&arr, &ints);
    // pb(&arr, &ints);


    // Print arrays for debugging
    int i;
    printf("stack_a: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.stack_a[i]);
        i++;
    }
    printf("\n");

    printf("stack_b: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.stack_b[i]);
        i++;
    }
    printf("\n");

    printf("solved: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.solved[i]);
        i++;
    }
    printf("\n");

    printf("move_count_db: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.move_db[i]);
        i++;
    }
    printf("\n");

    printf("lislen: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.lis_len[i]);
        i++;
    }
    printf("\n");

    printf("lisprev: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.lis_prev[i]);
        i++;
    }
    printf("\n");
    
    printf("keep: ");
    i = 0;
    while (i < argc - 1)
    {
        printf("%d ", arr.keep[i]);
        i++;
    }
    printf("\n");

        printf("log: ");
    i = 0;
    while (i < 20)
    {
        printf("%d ", arr.log[i]);
        i++;
    }
    printf("\n");

    return 0;
}

