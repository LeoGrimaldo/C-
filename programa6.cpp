#include<stdio.h>
#include<conio.h>

main ()
{
  float NC, CT, Dep, Ret, Don, Nc, Op;
  CT=0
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
	  
	  CT= Dep+CT
	}
      if (Op == 2)
	{
	  printf ("2");
	}
	  if (Op == 3)
	{
	  printf ("2");
	}
	  if (Op == 4)
	{
	  printf ("2");
	}
	  if (Op == 5)
	{
	  printf ("2");
	}

    }
  else
    {
      printf ("Numero de cuenta incorrecto");
    }

}
