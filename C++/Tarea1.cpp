//Estructura de un programa en c++

//Titulo breve
//#include<iostream>
//using namespace std;

/*variables globales
tipo_de_dato identificador*/

//int main(){// begin
    /*variables locales
    tipo_de_identificador*/
    //intrucciones

//}//end
//--------------------------------------------------------------------------------------------------
/*Caracteristicas generales del lenguaje
1- es sencible a mayusculas y minusculas
2- Los bloques de codigo se encierran entre llaves{}
   -Las llaves siempre van en pares
   -Todas las llaves deben cerrarse
   -La ultima llave abrirse, sera siempre la primera en cerrarse
3-Se considera bloque de codigo la presencia de dos o mas lineas de codigo
*/
//Calcular el IMC de una persona
#include<iostream>
#include<math.h>
using namespace std;

//var globales
float kg, mts, imc;

int main () {    //begin
    //ENTRADA
    cout<<"Cual es tu peso en kg? ";
    cin>>kg;
    cout<<"Cual es tu estatura en mts? ";
    cin>>mts;

    //PROCESO
    imc = kg / pow(mts,2);

    //SALIDA
    if (imc >= 25){
        cout<<"Cuidate, tu IMC es "<<imc;
    } else {
        cout<<"Lo estas haciendo muy bien! ";
    }
}//end