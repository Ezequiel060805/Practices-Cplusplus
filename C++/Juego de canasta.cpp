//Juego de la canasta
//Ezequiel Castellanos Leyva                         3/4/24

//Librerias
#include <iostream>
using namespace std;

int main() { //begin
    int puntos = 0;

    for (int i = 0; i < 6; ++i) {
        char cn;
        
        cout << "Oportunidad " << i+1 << ": " << endl;
        cout << "Elige una canasta: ";
        cin >> cn;

        switch(cn) {
            case 'v':
                puntos += 10;
                cout << "Has ganado 10 puntos." << endl;
                break;
            case 'r':
                puntos += 15;
                cout << "Has ganado 15 puntos." << endl;
                break;
            case 'a':
                puntos += 5;
                cout << "Has ganado 5 puntos." << endl;
                break;
            case 'z':
                puntos += 20;
                cout << "Has ganado 20 puntos." << endl;
                break;
            case 'n':
                puntos -= 5;
                cout << "Has perdido 5 puntos." << endl;
                break;
            default:
                cout << "Canasta inv�lida." << endl;
        }

    cout << "Puntos acumulados: " << puntos << endl;
    }

    int premio;
    if (puntos < 0) {
        premio = 0;
        } else if (puntos >= 5 && puntos <= 40) {
             premio = 20;
            } else if (puntos >= 41 && puntos <= 80) {
                premio = 50;
                } else if (puntos >= 81 && puntos <= 100) {
                    premio = 80;
                    } else if (puntos >= 101 && puntos <= 120) {
                        premio = 100;
    }

    cout << " Has ganado $" << premio << " pesos como premio." << endl;

    return 0;
} //END

