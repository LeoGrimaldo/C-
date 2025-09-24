#include<stdio.h>
#include<conio.h>

main ()
{
    float SUE,HE, SUEF, SUEFI;
    int CATE;
    printf("Cual es tu salario?\n");
    scanf("%f", &SUE);
    printf("Cuantas horas extras trabajaste?\n");
    scanf("%f", &HE);
    printf("Cual es tu categoria?\n");
    scanf("%d", &CATE);
    
    if (CATE == 1)
    {
        SUEF=HE*30;
    }
    if (CATE == 2)
    {
        SUEF=HE*38;   
    }
    if (CATE == 3)
    {
        SUEF=HE*50; 
    }
    if (CATE == 4)
    {
        SUEF=HE*70;
    }
    
    if (HE>30)
    {
        SUEFI=SUE+(30*SUEF);
    }
    else
    {
        SUEFI=SUE+SUEF;
    }
    
    printf("Tu sueldo final es %f", SUEFI );
}
