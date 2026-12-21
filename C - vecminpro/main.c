/****************************************************/
/* File Name   : main.c                             */
/* Description : Main driver program for polynomial */
/*               arithmetic operations and         */
/*               polynomial evaluation.            */
/****************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include "poly.h"

/* Displays the evaluated polynomial result */
static void Show_Eval(const char *Label, Node *P, double x)
{
    double v = Eval_Poly(P, x);
    printf("%s(%0.2f)", Label, x);
    if (isnan(v))
        printf(" = undefined (x value is not valid)\n");
    else
        printf(" = %0.2f\n", v);
}

/* Main function */
int main(void)
{
    /* Reads the input polynomials */
    Node *p1 = Read_Poly("Polynomial 1:");
    Node *p2 = Read_Poly("Polynomial 2:");

    double x;

    /* Reads and validates the evaluation value */
    printf("\nValue of x for evaluation: ");
    while (scanf("%lf", &x) != 1)
    {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        if (ch == EOF)
        {
            printf("\nInput ended unexpectedly\n");
            return 1;
        }
        printf("  Invalid. Enter a number: ");
    }
    printf("\n");

    /* Performs polynomial arithmetic operations */
    Node *sum = Add_Poly(p1, p2);
    Node *sub = Sub_Poly(p1, p2);
    Node *mul = Mul_Poly(p1, p2);

    char ch,opt;
    do
    {
    printf("|----------------------------|\n");
    printf("|  Polynomials Calculator    |\n");
    printf("|enter A for Addition        |\n");
    printf("|enter S for Subtraction     |\n");
    printf("|enter M for Multiplication  |\n");
    printf("|enter E for evaluation      |\n");
    printf("|----------------------------|\n");
    scanf(" %c",&ch);
    ch = toupper(ch);
    printf("\n");
    switch(ch){
	    case 'A':
		   printf("P1(x)        = "); Print_Poly(p1);  printf("\n");
		   printf("P2(x)        = "); Print_Poly(p2);  printf("\n\n");
		   printf("P1 + P2      = "); Print_Poly(sum); printf("\n");
		   break;
	   case 'S':
		   printf("P1(x)        = "); Print_Poly(p1);  printf("\n");
                   printf("P2(x)        = "); Print_Poly(p2);  printf("\n\n");
 	           printf("P1 - P2      = "); Print_Poly(sub); printf("\n");
		   break;
           case 'M':
  		    printf("P1(x)        = "); Print_Poly(p1);  printf("\n");
                    printf("P2(x)        = "); Print_Poly(p2);  printf("\n\n");
		    printf("P1 * P2      = "); Print_Poly(mul); printf("\n\n");
		    break;
           case 'E':
		   printf("Evaluation at x = %0.2f\n", x);
                   Show_Eval("P1",      p1,  x);
                   Show_Eval("P2",      p2,  x);
                   Show_Eval("(P1+P2)", sum, x);
		   Show_Eval("(P1-P2)", sub, x);
		   Show_Eval("(P1*P2)", mul, x);
		   break;


	   default:
		    printf("invlaid choice\n");
    }
    printf("\nwanna continue(y/n): ");
    scanf(" %c",&opt);
    }while(opt == 'y' || opt == 'Y');

    /* Releases dynamically allocated memory */
    Free_Poly(p1);
    Free_Poly(p2);
    Free_Poly(sum);
    Free_Poly(sub);
    Free_Poly(mul);
    return 0;
}
