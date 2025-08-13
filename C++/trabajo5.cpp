//Ezequiel Castellanos Leyva                            12/3/24
//El mayor de tres numeros con if anidados.
#include<iostream>

using namespace std;

float num1, num2, num3;

int main()
{
    printf("Hola usuario, esperamos tenga un buen. Sea bienvenido a nuestro programa: \n");
    printf("El mayor de 3 numeros. \n");
    //Entrada - 3 numeros
    cout<<"Introduzca el primer numero: \t";
    cin>>num1;
    cout<<"Introduzca el segundo numero: \t";
    cin>>num2;
    cout<<"Introduzca el tercer numero: \t";
    cin>>num3;
    //Proceso - cual de los 3 numeros es el mas grande
    if (num1>num2 && num1>num3){
        cout<<"Felicidades el mayor numero es el: "<<num1;
    }
        else if(num2>num1 && num2>num3){
            cout<<"Felicidades el mayor numero es el: "<<num2;
        }
            else if(num3>num1 && num3>num2){
                cout<<"Felicidades el mayor numero es el "<<num3;
            }
                else{
                    cout<<("Vaya sorpresa!, los 3 numeros son iguales!");
                }
    //Salida - cual es el mas grande
    return 0;
}