/****************************************************/
/* File Name   : read.c                             */
/* Description : Reads and validates polynomial     */
/*               terms from user input.             */
/****************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "poly.h"

/* Reads and validates an integer within the specified range */
int Read_Int(const char *Prompt, int Minval)
{
    int v;
    for (;;)
    {
        printf("%s", Prompt);
        int r = scanf("%d", &v);

        if (r == EOF)
        {
            printf("\nInput ended.\n");
            exit(EXIT_FAILURE);
        }

        /* Clears the remaining input buffer */
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }

        if (r == 1 && v >= Minval)
            return v;

        /* Displays the appropriate validation message */
        if (Minval == INT_MIN)
            printf("Invalid input. Enter an integer.\n");
        else
            printf("Invalid input. Enter an integer >= %d.\n", Minval);
    }
}

/* Reads polynomial terms until the user enters 0 as the coefficient */
Node *Read_Poly(const char *Name)
{
    Node *Head = NULL;
    int i = 1;

    printf("\n=== Enter %s ===\n", Name);
    printf("(Enter 0 as the coefficient to finish)\n");

    for (;;)
    {
        printf("Term %d\n", i);

        /* Reads the coefficient; 0 ends the input */
        int Coeff = Read_Int("  Coefficient (any integer)  : ", INT_MIN);
        if (Coeff == 0)
            break;

        /* Reads the exponent */
        int Exp = Read_Int("  Exponent (any integer)   : ", INT_MIN);

        /* Inserts the term into the polynomial */
        Insert_Term(&Head, Coeff, Exp);
        i++;
    }

    return Head;
}
