/*
** EPITECH PROJECT, 2021
** push
** File description:
** pushswap
*/

#include "my.h"

int alltri(int ac, char **av)
{
    int i = 1;
    while (i + 1 < ac) {
        if(get_nbr(av[i]) > get_nbr(av[i+1]))
            return 84;
        i++;
    }
    write(1, "\n", 1);
    return 0;
}

int put_in_list(List **L, int ac, char **av)
{
    int i = 1;
    if (ac < 2)
        return 84;
    if(alltri(ac, av) == 0)
        return 84;
    while (i < ac) {
        *L = addat(*L, (get_nbr(av[i])), i - 1);
        i++;
    }
    return 10;
}

void binary_neg(List **l_a, List **l_b, List **enda, List **endb)
{
    int len = lenlist(*l_a), i = 0, e = 0;
    while (i < len) {
        if ( (getat(*l_a, 0) & 2147483648) == 0 ) {
            pb(l_a, l_b, endb);
            write(1, "pb ", 3);
            if (lenlist(*l_b) > 1) {
                rb(l_b, endb);
                write(1, "rb ", 3);
            }
            e++;
        }
        else if (lenlist(*l_a) > 1) {
            ra(l_a, enda);
            write(1, "ra ", 3);
        }
        i++;
    }
    while (e > 0) {
    write(1, "pa ", 3);
    write(1, "ra ", 3);
    e--;
    }
}

void binary_tri_test(List **l_a, List **l_b, int *bin, List **enda, List **endb)
{
    int len = lenlist(*l_a), i = 0, e = 0;
    while (i < len) {
        if ( (getat(*l_a, 0) & *bin) != 0 ) {
            pb(l_a, l_b, endb);
            write(1, "pb ", 3);
            if (lenlist(*l_b) > 1) {
                rb(l_b, endb);
                write(1, "rb ", 3);
            }
            e++;
        }
        else {
            if(lenlist(*l_a) > 1) {
                ra(l_a, enda);
                write(1, "ra ", 3);
            }
        }
        i++;
    }
    while (e > 0) {
    write(1, "pa ", 3);
    write(1, "ra ", 3);
    e--;
    }
    *bin = *bin * 2;
}

void find_enda(List *l_a, List **enda)
{
    if (l_a == NULL)
        *enda = NULL;
    while (l_a != NULL) {
        *enda = l_a;
        l_a = l_a->next;
    }
}



int main(int ac, char **av)
{
    struct op modi;
    int y = 0;
    List *l_a = emptylist();
    List *l_b = emptylist();
    List *enda;
    List *endb;
    int binmask = 1;
    y = put_in_list(&l_a, ac, av);
    if (y == 84)
        return 0;
    find_enda(l_a, &enda);
    find_enda(l_b, &endb);
    for (int i = 0; i < 31; i++) {
        binary_tri_test(&l_a, &l_b, &binmask, &enda, &endb);
     if(!isemptylist(l_b) && !isemptylist(l_a)) {
            l_b->prev = enda;
            enda->next = l_b;
            enda = endb;
            endb = NULL;
            l_b = NULL;
        }
        if(!isemptylist(l_b) && isemptylist(l_a))
            l_a = l_b;
    }
    binary_neg(&l_a, &l_b, &enda, &endb);
    if(!isemptylist(l_b) && !isemptylist(l_a)) {
        l_b->prev = enda;
        enda->next = l_b;
        enda = endb;
        endb = NULL;
        l_b = NULL;
    }
    if(!isemptylist(l_b) && isemptylist(l_a))
        l_a = l_b;
    write(1, "ra rra", 6);
    write(1, "\n",1);
    return 0;
}