#include <iostream>

//realice un programa que permita registrar los pesos de los estudiantes de una seccion de 23 alumnos, calcule el promedio general de pesos y usando de referencia su
//programa de imc, calcule en que rango esta cada estudiante

using namespace std;

//funciones
int registrarAlumno(char nombres[], float pesos, int limite) {
	int contador = 0;
	
	for (int i = 0; i < 23; i++) {
		cout<<"Ingresar nombre del estudiante: "<<endl;
		cin>>nombres[i];
		
		cout<<"Ingresar peso % del estudiante: "<<endl;
		cin>>pesos[i];
		
		contador++;
	}
}

int main () {
	
	int nombre;
	int peso;
	
	
	return 0;
}
