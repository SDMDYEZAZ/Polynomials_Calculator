/****************************************************/
/* File Name   : print.c                            */
/* Description : Displays the polynomial in         */
/*               standard mathematical notation.    */
/****************************************************/

#include <stdio.h>
#include "poly.h"

/* Prints the polynomial in descending exponent order */
void Print_Poly(Node *Head)
{
    int first = 1;
    Node *c;

    /* Handles an empty polynomial */
    if (Head == NULL)
    {
        printf("0");
        return;
    }

    for (c = Head; c; c = c->Next)
    {
        int Coeff = c->Coeff;
        long long absc = Coeff < 0 ? -(long long)Coeff : (long long)Coeff;

        /* Displays the coefficient sign */
        if (first)
        {
            if (Coeff < 0)
                printf("-");
        }
        else
        {
            printf(Coeff < 0 ? " - " : " + ");
        }

        /* Displays the coefficient value */
        if (absc != 1 || c->Exp == 0)
            printf("%lld", absc);

        /* Displays the variable and its exponent */
        if (c->Exp == 1)
            printf("x");
        else if (c->Exp != 0)
            printf("x^%d", c->Exp);

        first = 0;
    }
}
