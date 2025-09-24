#include<stdio.h>
#include<conio.h>

main ()
{   
    float COSTO;
    int ENF, EDAD, DIAS;
    printf("Cual es tu tipo de enfermedad?\n");
    scanf("%d", &ENF);
    printf("Que edad tienes?\n");
    scanf("%d", &EDAD);
    printf("Cuantos dias estuviste?\n");
    scanf("%d", &DIAS);
    
    if (ENF == 1)
    {
        COSTO=DIAS*25;
    }
    if (ENF == 2)
    {
        COSTO=DIAS*16;   
    }
    if (ENF == 3)
    {
        COSTO=DIAS*20; 
    }
    if (ENF == 4)
    {
        COSTO=DIAS*32;
    }
    
    if (EDAD >= 14 && EDAD <= 22)
    {
        COSTO=COSTO*1.1;
    }
    
    
    printf("El costo final es %f", COSTO );
}