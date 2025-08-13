/*calcular sume de tres nnumeros y verificar si es par o impar, asi como, 
verificar si es un numero de 3 digitos el total 
Ezequiel Castellanos Leyva 6-marzo-2024*/
//librerias
#include<iostream>
using namespace std;

//var
int     km;
float   pay_15, pay_25;
const int PRICE = 30;
const int PRICE2 = 135;
//begin
int main()
{
    printf("Taller de automoviles. \n");
    cout<<"Introduzca por favor los kilometros recorridos: \n";
    cin>>km;
    pay_15 = 0.15 * (km - 300) + PRICE;
    pay_25 = (0.25 * (km - 1000)) + PRICE2;
    if (km<=300)
    {
        printf("El precio a pagar es $30 ");
    }
        else if(km>=300 && km<=1000)
        {
            cout<<"El precio a pagar es $"<<pay_15<<endl;
        }
            else
            {
                cout<<"El precio a pagar es $"<<pay_25<<endl;
            }
return 0;
    }

