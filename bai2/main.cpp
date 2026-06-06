#include "PhanSo.h"

int main() {
    PhanSo a, b;

    cout << "Nhap phan so thu nhat: ";
    a.Nhap();

    cout << "Nhap phan so thu hai: ";
    b.Nhap();

    cout << "\nPhan so thu nhat: " << a << endl;
    cout << "Phan so thu hai: " << b << endl;

    cout << a << " + " << b << " = " << a + b << endl;
    cout << a << " - " << b << " = " << a - b << endl;
    cout << a << " * " << b << " = " << a * b << endl;
    cout << a << " / " << b << " = " << a / b << endl;

    if (a > b)
        cout << a << " > " << b << endl;
    else if (a < b)
        cout << a << " < " << b << endl;
    else
        cout << a << " == " << b << endl;

    return 0;
}
