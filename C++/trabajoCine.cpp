//TI 1-3                                        8/4/24
//cine - Venta de boletos
#include<iostream>
using namespace std;
//Var
int a, n, op, R_adulto, R_niño, total
;
const int B_ADULTO = 80; 
const int B_NIÑO = 50;
//Codigo
int main()
{

    do{
        cout<<"\nB I E N V E N I D O    A   T U   C I N E."<<endl;
        cout<<"[1] Realizar una venta"<<endl;
        cout<<"[2] Consultar reporte\n";
        cout<<"[3] Salir\n";
        cout<<"Seleccione una opcion: ";
        cin>>op;
        switch (op)
        {
            case 1: 
                cout<<"V E N T A   D E   B O L E T O S\n";
                cout<<"¿Cuantos adultos son? \t";
                cin>>a;
                cout<<"¿Cuanto niños son?\t";
                cin>>n;
                R_adulto = a*B_ADULTO;
                cout<<"El precio de adultos es: "<<R_adulto<<endl;
                R_niño = n * B_NIÑO;
                cout<<"El precio de niños es: "<<R_niño<<endl;
                total = R_adulto + R_niño;
                cout<<"El total a pagar sera: "<<total<<endl;
                break;
            case 2:
                cout<<"R E P O R T E   D E L    D I A\n";
                break;
            case 3:
                cout<<"C I E R R E   D E   V E N T A S\n";
                break;
            default:
                cout<<"Favor de colocar [1], [2] o [3]. En caso contrario seguira viendo este texto."<<endl;
                break;
        }
    }while(op != 3);
    return 0;
}