#include<stdio.h>
#include<conio.h>
main()
{
    char nombre [50] [100];
    float precio[100], subtotal[100],total[100];
    int cantidad[100], x;
    
    for(x=1; x<=10; x++)
    {
        printf("El nombre del producto\n");
        scanf("%s", &nombre[x]);
        printf("Precio del producto\n");
        scanf("%f", &precio[x]);
        printf("Cantidad del producto\n");
        scanf("%d", &cantidad[x]);
        
        subtotal[x]=precio[x]*cantidad[x];
        total[x]=subtotal[x]*1.16;
        printf("El total a pagar es %s %f\n", total, nombre[x]);
        
        
    }
getch();
}