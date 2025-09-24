#include <stdio.h>

#include <conio.h>

main ()

{

char nombre[50][100];

float precio[100], total[100], totalfin, subtotal=0;

int x,y, productos, cantidad[100];

printf("\n 같같같같같같같같같�*** Nota de Compra***같같같같같같같같같 ");

printf ("\n Cuantos productos desea comprar?: ");

scanf("%d", &productos);



for (x=1;x<=productos;x++)

{

printf ("\n ");

printf ("\n Cual es el nombre del producto ?:\n ");

scanf("%s", &nombre[x]);

printf ("\n Cual es el precio del producto %s ?:\n ",nombre[x]);

scanf("%f", &precio[x]);

printf ("\n Cuantos desea llevar ?: ");

scanf("%d", &cantidad[x]);

total[x]=precio[x]*cantidad[x];

subtotal=subtotal+total[x];

}

for (y=1; y<=productos; y++)
{
printf("\n    Producto    CANTIDAD    PRECIO    SUBTOTALES");
printf("\n       %s          %d          %.2f     %.2f",  nombre[y], cantidad[y], precio[y],total[y]);
}

totalfin=subtotal*1.16;

printf ("\n El total a pagar es: %f",totalfin);

printf ("\n ");

getch ();

}