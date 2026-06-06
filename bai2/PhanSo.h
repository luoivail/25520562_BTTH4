#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>
#include <string>
using namespace std;

class PhanSo {
private:
    int iTu;
    int iMau;

    void RutGon();

public:
    PhanSo();
    PhanSo(int tu, int mau = 1);

    void Nhap();
    void Xuat();
    friend PhanSo operator+(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator-(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator*(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator/(const PhanSo& a, const PhanSo& b);
    friend bool operator==(const PhanSo& a, const PhanSo& b);
    friend bool operator>(const PhanSo& a, const PhanSo& b);
    friend bool operator<(const PhanSo& a, const PhanSo& b);
    friend ostream& operator<<(ostream& os, const PhanSo& ps);
    friend istream& operator>>(istream& is, PhanSo& ps);
};

#endif
