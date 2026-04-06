#include <iostream>
using namespace std;

int main() {
    int tablero[3][3];
    int i, j;
    int fila, columna;
    int jugador;
    int ganador;
    int lleno;
    int seguir;

    jugador = 1;
    ganador = 0;
    seguir = 1;

    for (i = 0; i < 3; i = i + 1) {
        for (j = 0; j < 3; j = j + 1) {
            tablero[i][j] = 0;
        }
    }

    for (i = 0; i < 3; i = i + 1) {
        for (j = 0; j < 3; j = j + 1) {
            cout << tablero[i][j] << " ";
        }
        cout << endl;
    }

    while (seguir == 1) {
        cout << "Turno del jugador " << jugador << endl;
        cout << "Ingrese fila: ";
        cin >> fila;
        cout << "Ingrese columna: ";
        cin >> columna;

        if (fila < 0) {
            cout << "Posicion fuera de rango. Intente de nuevo." << endl;
        }
        else {
            if (fila > 2) {
                cout << "Posicion fuera de rango. Intente de nuevo." << endl;
            }
            else {
                if (columna < 0) {
                    cout << "Posicion fuera de rango. Intente de nuevo." << endl;
                }
                else {
                    if (columna > 2) {
                        cout << "Posicion fuera de rango. Intente de nuevo." << endl;
                    }
                    else {
                        if (tablero[fila][columna] != 0) {
                            cout << "Casilla ocupada. Intente de nuevo." << endl;
                        }
                        else {
                            tablero[fila][columna] = jugador;

                            for (i = 0; i < 3; i = i + 1) {
                                for (j = 0; j < 3; j = j + 1) {
                                    cout << tablero[i][j] << " ";
                                }
                                cout << endl;
                            }

                            for (i = 0; i < 3; i = i + 1) {
                                if (tablero[i][0] != 0) {
                                    if (tablero[i][0] == tablero[i][1]) {
                                        if (tablero[i][1] == tablero[i][2]) {
                                            ganador = tablero[i][0];
                                        }
                                    }
                                }
                            }

                            for (j = 0; j < 3; j = j + 1) {
                                if (tablero[0][j] != 0) {
                                    if (tablero[0][j] == tablero[1][j]) {
                                        if (tablero[1][j] == tablero[2][j]) {
                                            ganador = tablero[0][j];
                                        }
                                    }
                                }
                            }

                            if (tablero[0][0] != 0) {
                                if (tablero[0][0] == tablero[1][1]) {
                                    if (tablero[1][1] == tablero[2][2]) {
                                        ganador = tablero[0][0];
                                    }
                                }
                            }

                            if (tablero[0][2] != 0) {
                                if (tablero[0][2] == tablero[1][1]) {
                                    if (tablero[1][1] == tablero[2][0]) {
                                        ganador = tablero[0][2];
                                    }
                                }
                            }

                            lleno = 1;
                            for (i = 0; i < 3; i = i + 1) {
                                for (j = 0; j < 3; j = j + 1) {
                                    if (tablero[i][j] == 0) {
                                        lleno = 0;
                                    }
                                }
                            }

                            if (ganador != 0) {
                                seguir = 0;
                            }
                            else {
                                if (lleno == 1) {
                                    seguir = 0;
                                }
                                else {
                                    if (jugador == 1) {
                                        jugador = 2;
                                    }
                                    else {
                                        jugador = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (ganador == 1) {
        cout << "Gana el jugador 1" << endl;
    }
    else {
        if (ganador == 2) {
            cout << "Gana el jugador 2" << endl;
        }
        else {
            cout << "Empate" << endl;
        }
    }

    return 0;
}
