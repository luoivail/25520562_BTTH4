#include "SoPhuc.h"
using namespace std;

int main() {
    SoPhuc a, b;

    cout << "Nhap so phuc a: ";
    a.Nhap();
    cout << "Nhap so phuc b: ";
    b.Nhap();

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    if (a == b)
        cout << "a = b" << endl;
    else
        cout << "a != b" << endl;

    return 0;
}
