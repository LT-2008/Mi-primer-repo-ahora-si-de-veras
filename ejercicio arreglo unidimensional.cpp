#include <iostream>

//realice un programa que permita al usuario registrar 10 numeros y muestre cuantas veces se repite el numero 5, cual es el mayor, y cual es el menor

using namespace std;

int main() {
	int numeros[10];
	int mayor, menor;
	int repetir = 0;
	
	//bucle para registrar numero
	for (int i = 0; i < 10; i++) {
		cout<<"Ingrese un numero: "<<endl;
		cin>>numeros[i];
	}	
	
	mayor = numeros[0];
	menor = numeros[0];
	
	//otro bucle para comparar
	for (int i = 0; i < 10; i++) {
		//mayor
		if (numeros[i] > mayor) {
			mayor = numeros[i];
		}
		//menor
		if (numeros[i] < menor) {
			menor = numeros[i];
		}
		//contador del numero cinco
		if (numeros[i] == 5) {
			repetir++;
		}
	}
	
	cout<<"El numero mayor es: "<<mayor<<endl;
	cout<<"El numero menor es: "<<menor<<endl;
	cout<<"El numero 5 se repitio: "<<repetir<< " veces. "<<endl;
	
	return 0;
}
