#include <iostream>

//realice un progrma que permita calcular el area de un circulo un cuadrado, un rectangulo, y un triangulo equilate, procure usar al menos tres secuencias de escape para dar formato a sus mensajes.
//considere que su menu de opciones sea facil de entender y agradable a la vista

using namespace std;

double pi = 3.14159;

//funciones
float areaRectangulo(float baseRe, float alturaRe) {
	return baseRe * alturaRe;
}

float areaCuadrado(float ladoCu) {
	return ladoCu * ladoCu;
}

float areaCirculo(float radio) {
	return (radio * radio) * pi;
}

float areaTriangulo(float baseTr, float alturaTr) {
	return (baseTr * alturaTr) / 2;
}

int main () {
	int opcion;
	int resultado;
	
	//variables de todos los calculos para efectuar los procedimientos
	double radio, areaCi, baseRe, alturaRe, areaRe, baseTr, alturaTr, areaTr, ladoCu, areaCu;
	
	//bienvenida y menu
	cout<<"------------------------------------------"<<endl;
	cout<<"Bienvenido, que area desea calcular?"<<endl;
	cout<<"------------------------------------------"<<endl;
	cout<<"Opcion 1: Calcular area de un circulo"<<endl;
	cout<<"Opcion 2: Calcular area de un rectangulo"<<endl;
	cout<<"Opcion 3: Calcular area de un triangulo"<<endl;
	cout<<"Opcion 4: Calcular area de un cuadrado"<<endl;
	cout<<"Opcion 5: Salir"<<endl;
	cout<<"------------------------------------------"<<endl;
	
	cin>>opcion;
	
	
	
	switch(opcion) {
		case 1:
			//circulo
			cout<<"------------------------------------------"<<endl;
			cout<<"Calculara area de un circulo."<<endl;
			cout<<"Cual es la radio del circulo?"<<endl;
			cout<<"------------------------------------------"<<endl;
			cin>>radio;
			
			//areaCi = pi * radio * radio;
			resultado = areaCirculo(radio);
			
			cout<<"El area del circulo es: "<<resultado<<endl;
			break;
		case 2:
			//rectangulo
			cout<<"------------------------------------------"<<endl;
			cout<<"Calculara area de un rectangulo."<<endl;
			cout<<"Cual es la base del rectangulo?"<<endl;
			cout<<"------------------------------------------"<<endl;
			cin>>baseRe;
			cout<<"Cual es la altura del rectangulo?"<<endl;
			cin>>alturaRe;
			
			//areaRe = baseRe * alturaRe;
			resultado = areaRectangulo(baseRe, alturaRe);
			
			cout<<"El area del rectangulo es: "<<resultado<<endl;
			break;
		case 3:
			//triangulo
			cout<<"------------------------------------------"<<endl;
			cout<<"Calculara area de un triangulo."<<endl;
			cout<<"Cual es la base del triangulo?"<<endl;
			cout<<"------------------------------------------"<<endl;
			cin>>baseTr;
			cout<<"Cual es la altura del triangulo?"<<endl;
			cin>>alturaTr;
			
			//areaTr = (baseTr * alturaTr) / 2;
			resultado = areaTriangulo(baseTr, alturaTr);
			
			cout<<"El area del triangulo es: "<<resultado<<endl;
			break;
		case 4:
			//cuadrado
			cout<<"------------------------------------------"<<endl;
			cout<<"Calculara area de un cuadrado."<<endl;
			cout<<"Cual es el lado del cuadrado?"<<endl;
			cout<<"------------------------------------------"<<endl;
			cin>>ladoCu;
			
			//areaCu = ladoCu * ladoCu;
			resultado = areaCuadrado(ladoCu);
			
			cout<<"El area del cuadrado es: "<<resultado<<endl;
			break;
		case 5:
			//salir
			cout<<"Gracias por usar. "<<endl;
			break;
			return 0;
		default:
			return 0;
		}
	
	return 0;
}
