//Ezequiel Castellanos Leyva
//Ejercicio previo no. 7
#include <iostream>
using namespace std;
//Begin
char y_n;
float cliente, total, totalClientes;
int main()
{
    cout<<"Bienvenido al software de la compañia\n";
    cout<<"Favor de introducir cuantos clientes son[solo numeros por favor.]\n";
    cin>>totalClientes;
    for(int i=1;i<=totalClientes; i++)
    {
        cout<<"Favor de introducir el total a pagar: \n";
        cin>>cliente;
        cout<<"La cuenta individual del cliente No."<<i<<" es "<<cliente<<endl;
        total = total + cliente;
    }
    cout<<"El total a pagar sera "<<total<<endl;
    cout<<"Desea dividir la cuenta?[Y o N]\t";
    cin>>y_n;
    if(y_n == 'Y' || y_n == 'y')
    {
        cout<<"Cada persona pagara "<<total/totalClientes;
    }
    else {
        cout<<"Muchas gracias por usar el programa.";
    }
return 0;
}//End
