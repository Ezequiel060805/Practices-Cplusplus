//TI 1-3                                                          13/3/24
#include <iostream>

using namespace std;

int main(){
    //for(inicio; inicio;condicion; incremento\decremento)
    for (int i=0; i<6; i++)
{
        cout<<"Repeticion "<<i<<endl;
    
    //entrada
    char cn;
    int pcanasta;

    cout<<"JUEGO DE CANASTA"<<endl;
    cout<<"Canasta verde [v] "<<endl;
    cout<<"Canasta rosa [r]"<<endl;
    cout<<"Canasta amarila [a]"<<endl;
    cout<<"Canasta azul [z]"<<endl;
    cout<<"Canasta negra [n]"<<endl;
    cout<<"Ninguna Canasta, ingrese cualquier tecla"<<endl;
    cout<<"Ingrese el color de la canasta: \t";
    cin>>cn;
  
    //Proceso
    if (cn == 'v')
    {
        pcanasta = 10;
    }else if (cn == 'r')
        {
            pcanasta = 15;
        }else if (cn == 'a')
            {
            pcanasta = 5;
            }else if (cn == 'z')
                {
                    pcanasta = 20;
                }else if (cn == 'n')
                    {
                        pcanasta = -5;
                    }else {
                        pcanasta = 0;}
    cout<<"Los puntos son: "<<pcanasta;

}
return 0;
}