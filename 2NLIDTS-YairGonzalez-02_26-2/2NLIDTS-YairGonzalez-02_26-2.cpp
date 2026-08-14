// 2NLIDTS-YairGonzalez-02_26-2.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
///Encabezado
#include <iostream>
int casa = 0;
using namespace std;

//Funcion secundaria
void funcion_secundario(int numero) {

    cout << "El numero recibido es: "<<endl;
    cout << numero << endl;
}

int funcion_secundario_dos(int numero_dos) {
    int resultado = 0;
    cout << "El numero recibido es: " << endl;
    cout << numero_dos << endl;
    resultado = numero_dos * numero_dos;
    return resultado;
   
}
 
//Funcion principal
int main()
{   
    int valor_recibido;
    int variable = 0;
    cout << "Actividad 02 - Programa estructurado basico"<<endl;
    cout << "Ingrese el varlo a imprimir" << endl;
    cin >> variable;
    funcion_secundario(variable);
    valor_recibido=funcion_secundario_dos(variable);
    cout << "el resultado de la multiplicacion es:" << endl;
    cout << valor_recibido << endl;
    return 0;
}

