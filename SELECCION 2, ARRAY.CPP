#include <iostream>
using namespace std;
main(){
	
	// Marco Antonio Abraham Lòpez Ramìrez 
	// Programacion 1 
	
// Arreglos bidimensionales, matriz, tabla
    int fil = 0, col = 0;

    cout << "Ingrese Filas: ";
    cin >> fil;

    cout << "Ingrese Columnas: ";
    cin >> col;

    int matriz[fil][col];

    cout << "---------- Ingresar ----------" << endl;

    for (int i = 0; i < fil; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Posicion [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << "---------- Mostrar ----------" << endl;

    for (int i = 0; i < fil; i++) {
        for (int j = 0; j < col; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}
