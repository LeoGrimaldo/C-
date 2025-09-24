#include<stdio.h>
#include<conio.h>

main () 
{
    float SUE, SUET;
    int CATE;
    
    printf("Ingrese su sueldo\n");
    scanf("%f", &SUE);
    printf("Ingrese su categoria \n1\n2\n3\n4\n");
    scanf("%d", &CATE);
    
    if (CATE==1)
    {
        SUET=SUE*1.15;
        printf("Su saldo final es %f", SUET);
    }
    if (CATE==2)
    {
        SUET=SUE*1.10;
        printf("Su saldo final es %f", SUET);
    }
    if (CATE==3)
    {
        SUET=SUE*1.08;
        printf("Su saldo final es %f", SUET);
    }
    if (CATE==4)
    {
        SUET=SUE*1.07;
        printf("Su saldo final es %f", SUET);
    }
}1