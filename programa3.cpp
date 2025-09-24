#include<stdio.h>
#include<conio.h>
main()
{
      float E1, E2, E3, P;
      printf("Digite la Calificacion del promer parcial ");
      scanf("%f", &E1);
      printf("Digite la Calificacion del segundo parcial ");
      scanf("%f", &E2);
      printf("Digite la Calificacion del tercer parcial ");
      scanf("%f", &E3);
      P=(E1+E2+E3)/3;
      printf("El resulttado es %f", P);
      getch();
      }
