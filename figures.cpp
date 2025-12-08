#include <iostream>
#include <cmath>
using namespace std;

double areaCercle(double r) {
    return M_PI * r * r;
}

double perimetreCercle(double r) {
    return 2 * M_PI * r;
}

double areaRectangle(double base, double altura) {
    return base * altura;
}

double perimetreRectangle(double base, double altura) {
    return 2 * (base + altura);
}

double areaCilindre(double r, double h) {
    return 2 * M_PI * r * (r + h);
}

double volumCilindre(double r, double h) {
    return M_PI * r * r * h;
}

double areaEsfera(double r) {
    return 4 * M_PI * r * r;
}

double volumEsfera(double r) {
    return (4.0 / 3.0) * M_PI * r * r * r;
}