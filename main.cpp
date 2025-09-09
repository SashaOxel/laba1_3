#include <iostream>

using namespace std;





int main() {
    double x, y;

    cout << "Введите абсциссу точки:\n"; cin >> x;
    cout << "Введите ординату точки:\n"; cin >> y;
    cout << "Координаты вашей точки: " << "(" << x << "," << y << ")" << endl;

    bool inside = true;

    if (x > 0 && x <= 0.3 && y > 0 && y <= 0.3 || y < 0) {
        inside = false;
    } else if (x * x + y * y <= 1  && y <= 1) {
        inside = true;
    }


    if (inside) {
        cout << "Ваша точка попадает в плоскость :)\n";
    } else {
        cout << "Ваша точка не попадает в плоскость :(\n";
    }
    double U;
    if (inside) {
        U = x*x - 1;
    } else {
        U = abs(x - 1);
    }
    cout << "Значение вашей функции: " << U << endl;
}

