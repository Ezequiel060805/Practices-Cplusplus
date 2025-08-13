#include <iostream>

using namespace std;

//Programa que imprime la tabla de multiplicar de X numero

int main()
{
    int x,num;

    cout << "Introduce el numero para desplegar su tabla de multiplicar:"<<endl;
    cin >> num;

    for (x=1;x<=10;x++){
        cout << num << "*" << x << " = " << num*x << endl;
    }

    return 0;
}
