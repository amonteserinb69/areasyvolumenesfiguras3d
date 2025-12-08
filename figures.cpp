#include <iostream>
#include <cmath>

using namespace std;

// ------------------------------------
// PROGRAMA PRINCIPAL
// ------------------------------------



int main() {
    int tipus, figura;
    cout << "Vols una figura 2D o 3D? (2 / 3): ";
    cin >> tipus;

    if (tipus == 2) {
        cout << "Has triat FIGURA 2D.\n";
        cout << "1) Cercle\n2) Rectangle\nSelecciona: ";
        cin >> figura;

        if (figura == 1) {
            double r;
            cout << "Introdueix el radi: ";
            cin >> r;

            cout << "Àrea del cercle: " << areaCercle(r) << endl;
            cout << "Perímetre del cercle: " << perimetreCercle(r) << endl;
        }
        else if (figura == 2) {
            double b, h;
            cout << "Base: ";
            cin >> b;
            cout << "Altura: ";
            cin >> h;

            cout << "Àrea del rectangle: " << areaRectangle(b, h) << endl;
            cout << "Perímetre del rectangle: " << perimetreRectangle(b, h) << endl;
        }
        else {
            cout << "Opció no vàlida.\n";
        }

    } else if (tipus == 3) {
        cout << "Has triat FIGURA 3D.\n";
        cout << "1) Cilindre\n2) Esfera\nSelecciona: ";
        cin >> figura;

        if (figura == 1) {
            double r, h;
            cout << "Radi: ";
            cin >> r;
            cout << "Altura: ";
            cin >> h;

            cout << "Àrea del cilindre: " << areaCilindre(r, h) << endl;
            cout << "Volum del cilindre: " << volumCilindre(r, h) << endl;
        }
        else if (figura == 2) {
            double r;
            cout << "Radi: ";
            cin >> r;

            cout << "Àrea de l'esfera: " << areaEsfera(r) << endl;
            cout << "Volum de l'esfera: " << volumEsfera(r) << endl;
        }
        else {
            cout << "Opció no vàlida.\n";
        }

    } else {
        cout << "Opció no vàlida.\n";
    }

    return 0;
}
