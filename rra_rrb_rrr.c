/*
** EPITECH PROJECT, 2021
** rrr
** File description:
** rrr
*/

#include "my.h"

void rra(List **l_a)
{
    int tmp;
    tmp = getat(*l_a, lenlist(*l_a)-1);
    *l_a = freeat(*l_a, lenlist(*l_a)-1);
    *l_a =addat(*l_a, tmp, 0);
}

void rrb(List **l_b)
{
    int tmp;
    tmp = getat(*l_b, lenlist(*l_b)-1);
    *l_b = freeat(*l_b, lenlist(*l_b)-1);
    *l_b =addat(*l_b, tmp, 0);
}

void rrr(List **l_a, List **l_b)
{
    rra(l_a);
    rrb(l_b);
}