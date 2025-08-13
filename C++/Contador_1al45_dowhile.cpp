//Mostrar los numeros del 1 al 45
//Ezequiel Castellanos Leyva  1/4/24
#include <iostream>
using namespace std;
//var
int num,i;
int main(){
    i=1;
    do {
        cout<<i<<endl;
        num = num + i;
        i+=2;
    }while(i<=45);
cout<<"El total de sumar todos los numeros es: "<<num;
return 0;
}