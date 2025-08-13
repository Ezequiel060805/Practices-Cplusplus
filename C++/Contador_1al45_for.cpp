//Mostrar los numeros del 1 al 45
//Ezequiel Castellanos Leyva  1/4/24
#include <iostream>
using namespace std;
//var
int num;
int main(){
    for (int i=1;i <=45; i+=2){
        cout<<i<<endl;
        num = num + i;
    }
cout<<"El total de sumar todos los numeros es: "<<num;
return 0;
}