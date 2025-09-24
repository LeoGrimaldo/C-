#include<stdio.h>
#include<conio.h>

main ()
{
  float NC, CT, Dep, Ret, Don, Nc, Op;
  CT=5000;
  printf ("Ingrese su numero de cuenta");
  scanf ("%f", &Nc);
    
    
  if (Nc == 123)
    {
      printf ("Gracias por ingresar\n");
      printf ("1.Deposito\n");
      printf ("2.Retirio\n");
      printf ("3.Consulat\n");
      printf ("4.Donacion\n");
      printf ("5.Salir\n");
      printf ("Cual es la operacion que desea realizar");
      scanf ("%f", &Op);

      if (Op == 1)
	{
	  printf ("Que cantidad desea depostar?");
	  scanf ("%f", &Dep);
	  
	  CT= Dep+CT;
	  printf("Tu cantidad final es de %f \n", CT);
	  printf("Operacion finalizada");
	}
      if (Op == 2)
	{
	   printf ("Que cantidad desea retirar?");
	  scanf ("%f", &Ret);
	  
	  CT= CT-Ret;
	  printf("Tu cantidad final es de %f \n", CT);
	  printf("Operacion finalizada");
	}
	  if (Op == 3)
	{
	  printf ("Tu total en tu cuenta es de %f", CT);
	}
	  if (Op == 4)
	{
	   printf ("Que cantidad desea donar?");
	  scanf ("%f", &Don);
	  
	  CT= Don+CT;
	  printf("Tu cantidad final es de %f \n", CT);
	  printf("Gracias por donar\nOperacion finalizada");
	}
	  if (Op == 5)
	{
	  printf ("Fin de operacion");
	}

    }
  else
    {
      printf ("Numero de cuenta incorrecto");
    }

}