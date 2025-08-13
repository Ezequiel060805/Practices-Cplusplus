/*Determina la calificacion de acuerdo a lo siguiente (5-NA, 8-SA, 9-DE Y 10-AU
GRUPO TI 1-3 11/MARZO/24
Ejemplo de if anidado )*/

//LIBRERIAS
#include<iostream>
//idioma (tildes y ñ)
using namespace std; 

int main()
{
    int calif;
    //Entrada - calificacion numerica entera
    cout<<"Escribir una calificacion [5,8,9,10]: \t";
    cin>>calif;

    //Proceso - verificar (preguntar)
    //Salida - calificacion alfa numerica
    if (calif == 5)
    {
        cout<<"La calificacion es NA. ";
    }
        else if(calif == 8)
        {
            cout<<"La calificacion es SA.";
        }
            else if(calif == 9)
            {
                cout<<"La calificacion es DE";
            }
                else if(calif == 10)
                {
                    cout<<"La calificacion es AU";
                }
                    else{
                        cout<<"La calificacion no es correcta, introduzca nuevamenete la calificacion. ";
                    }
    return 0;
}