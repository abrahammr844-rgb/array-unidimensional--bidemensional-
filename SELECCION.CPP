#include <iostream>
using namespace std;
main(){ 
// Marco Antonio Abraham Lòpez Ramìrez
// programacion1

	//array=arreglo o coleccion o matriz
	//se utilizan para almacenar varios valores en una sola variable
/*	int notas[4];
	notas[0]=80;
	notas[1]=65;
	notas[2]=60;
	notas[3]=75;
	
	cout<<notas[0]<<endl;
	cout<<notas[1]<<endl;
	cout<<notas[2]<<endl;
	cout<<notas[3]<<endl;
	for(int i=0;i<=3;i++){
		cout<<i<<":"<<notas[i]<<endl;
	}
	int tam=0,suma=0,promedio=0;
	cout<<"Cuantas notas deseas agregar?: ";
	cin>>tam;//5
	int notas[tam];
	for(int i=0;i<tam;i++){
		cout<<"Ingrese nota"<<i+1<<":";
		cin>>notas[i];
	}*/
	string semana[7]={"Lunes","Martes","Miercoles","Jueves","Viernes","Sabado","Domingo"};
	semana[3]="Jueves";
	for(int i=0;i<7;i++){
		cout<<semana[i]<<endl;
	}
	
	
	system("pause");
}
