// CubosNarcisistas.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
bool isNarcisista(int n)
{
	int suma = 0, dig = 0, cn = n;
	while (n > 0)
	{
		dig = n % 10;
		suma += dig * dig * dig;
		n = n / 10;
	}
	return cn == suma;
}

int main()
{
	for (int i = 100; i < 999; i++)
	{
		if (isNarcisista(i)) 
		{
			cout << i << ' ' << "es un cubo narcisista\n";
		}
	}
}


//for (int i = 100; i < 999; i++)
//{
//	int digito1 = i % 10;
//	int valor = i / 10;
//	int digito2 = valor % 10;
//	valor = valor / 10;
//	int digito3 = valor % 10;
//	valor = valor / 10;


//	int cubo1 = digito1 * digito1 * digito1;
//	int cubo2 = digito2 * digito2 * digito2;
//	int cubo3 = digito3 * digito3 * digito3;

//	if (i == (cubo1 + cubo2 + cubo3))
//	{
//		cout << i << ' ' << "es un cubo narcisista\n";
//	}
//}

/*
Logica para ir seleccionando cada digito individualmente: 
439716
439716 % 10 = 6 <- Ultimo digito
439716 / 10 = 43971 <- eliminamos el ultimo digito
43971 % 10 = 1 <- Quitamos el Ultimo digito
43971 / 10 = 4397 <- Quitamos el ultimo digito
*/

/*
Tarea, iterar desde 100-999 y encontrar los cubos narcisistas dentro de ellos
*/

