/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   the_hub.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 15:17:25 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/14 13:34:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void the_hub_pt1(t_arrays *arr, t_infoint *ints)
{
    ints->size_a = ints->inp_count;
    ints->size_b = 0;
    ints->start_here = find_cheapest(arr, ints);
    int i;

    i = 0;
    

    // need to take care off like really small integer amounts yk like 5 & 3 before here
    printf("Cheapest index: %i\n", ints->start_here);
    printf("Size_a: %i\n", ints->size_a);
    printf("Size_b: %i\n", ints->size_b);
    //phase 1
    while(!send_no_keeps(arr, ints))
    {
      if(arr->keep[i] == 0)
        pb(arr, ints);
      else
        ra(arr,ints);
      
    }

    // Get the cheapest move index
      // Call to find_cheapest with the struct

    

    
}



