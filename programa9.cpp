#include<stdio.h>
#include<conio.h>

 main () 
{
  
    float A, B, C;
  
    printf ("Ingrese el numero A \n");
    scanf ("%f", &A);
  
    printf ("Ingrese el numero B \n");
    scanf ("%f", &B);
  
    printf ("Ingrese el numero C \n");
    scanf ("%f", &C);


    if (A>B)
    {
        if (A>C)
        {
            if (B>C)
            {
                printf("\nA=%f \n" , A);
                printf("B=%f \n" , B);
                printf("C=%f \n" , C);
            }
            else
            {
                printf("\nA=%f \n" , A);
                printf("C=%f \n" , C);
                printf("B=%f \n" , B);
            }
        }    
       else
        {
            printf("\nC=%f \n" , C);
            printf("A=%f \n" , A);
            printf("B=%f \n" , B);
        }   
    }    
    else
    {
        if (B>C)
        {
            if (A>C)
            {
                printf("\nB=%f \n" , B);
                printf("A=%f \n" , A);
                printf("C=%f \n" , C);    
            }
            else
            {
                printf("\nB=%f \n" , B);
                printf("C=%f \n" , C);
                printf("A=%f \n" , A);
            }
        }
        else
        {
            printf("\nC=%f \n" , C);
            printf("B=%f \n" , B);
            printf("A=%f \n" , A);
        }   
    }
    
}
