/* CINE - VENTA DE BOLETOS
TI 1-3 8 ABRIL 2024 */

#include <iostream>
using namespace std;

int main(){
	int op, a, n;
	const int B_A = 80;
	const int B_N = 50; 
	int c_ventas = 0; //contador
	int acum_a = 0, acum_n = 0; //acumuladores
	int a_ventas=0;
	int importe=0;
	do{
		cout<< "\nBIENVENIDOS A TU CINE"<<endl;
		cout<< "[1] realizar una venta"<<endl;
		cout<< "[2] consultar reporte\n";
		cout<< "[3] salir\n";
		cout<< "selecciones una opcion ";
		cin>>op;
		switch (op){
			case 1: 
				cout<< "V E N T A  D E  B O L E T O S\n";
				cout<< "Cuantos adultos son?:\t";
				cin>> a;
				cout<< "Cuantos ninos son?:\t";
				cin>> n;
				cout<<"el precio total de adultos es: ";
			    cout<< a * B_A << endl<<endl;
			    cout<<"el precio total de ninos es: ";
			    cout<< n * B_N << endl<<endl;
			    c_ventas++; //contar las ventas
			    acum_a +=a; //sumar los adultos 
			    acum_n +=n; //sumar los ninos
			    importe = a * B_A + n * B_N;
			    a_ventas += importe; //sumar importe de ventas
				break;
			case 2: 
				cout<< "R E P O R T E  D E L  D I A\n"<<c_ventas;
				cout<<"\nNumero de transacciones (ventas): "<<c_ventas;
				cout<<"\nNumero de boletos de adulto: "<<acum_a;
				cout<<"\nNumero de boletos de ninos: "<<acum_n;
				cout<<"\nTotal de ventas del dia: "<<a_ventas<<endl;
				break;
			case 3:
				cout<<"C I E R R E  D E  V E N T A S\n";
				break;
			default:
				cout<<" No cumple con la opciones establecidas";
		}
    }while(op !=3);
	
	
	
	
}
