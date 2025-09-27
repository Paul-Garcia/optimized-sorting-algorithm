/*
** EPITECH PROJECT, 2021
** sc.h
** File description:
** sc
*/

#include "my.h"

void sa(List **L)
{
    int tmp, tmp2;

    if (lenlist(*L) < 2)
        return ;
    tmp = (*L)->data;
    *L = (*L)->next;
    tmp2 = (*L)->data;
    (*L)->data = tmp;
    *L = (*L)->prev;
    (*L)->data = tmp2;
}

void sb(List **L)
{
    int tmp, tmp2;

    if (lenlist(*L) < 2)
        return;
    tmp = (*L)->data;
    *L = (*L)->next;
    tmp2 = (*L)->data;
    (*L)->data = tmp;
    *L = (*L)->prev;
    (*L)->data = tmp2;
}

void sc(List **l_a, List **l_b)
{
    sb(l_b);
    sa(l_a);
}