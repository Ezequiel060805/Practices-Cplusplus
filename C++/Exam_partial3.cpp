//Examen del parcial 3 de metodologia de la programacion
//Ezequiel Castellanos Leyva
#include <iostream>
using namespace std;
int tempt,total,promedio,alertas;
/*
-Realizar lectura de temperatura
-Cada 2 horas
    *bucle de 12 ciclos
-Si temperatura => 20 grados
    *mostrar una alerta  "Precacion,subida de temperatura"
-Al final de la lectura mostrar
    *Promedio de todas las temperaturas
    *Cantidad de alertas
*/
int main()
{
    cout<<"Bienvenido al programa para verificar la temperatura.\n";
    cout<<"Es un placer de verificar su temperatura el dia de hoy.\n";
    cout<<"Comencemos con la primera revision del dia de hoy."<<endl;
    for(int i=2; i<=24; i+=2)
    {
        cout<<"La presente hora de esta revision es: "<<i<<" horas"<<endl;
        cout<<"Introducir la temperatura[en numeros enteros]"<<endl;
        cin>>tempt;
        total = total + tempt;
        if(tempt>=20)
            {
            cout<<"Precaucion, subida de temperatura."<<endl;
            alertas= alertas + 1;
        }else if(tempt<=-10)
            {
            cout<<"Precaucion, bajada de temperatura."<<endl;
            alertas = alertas + 1;
        }else 
            {
            cout<<"Todo esta okay"<<endl;
            }
    }
    promedio = total / 12;
    cout<<"El promedio de la temperatura del dia de hoy fue: "<<promedio<<endl;
    cout<<"La cantidad total de alertas del dia de hoy fue: "<<alertas<<endl;
    cout<<"GRACIAS POR USAR NUESTRO SOFTWARE,en caso que querer volver a usarlo, cierre y vuelva abrir el programa";
    return 0;
}
