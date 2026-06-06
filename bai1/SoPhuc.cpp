#include "SoPhuc.h"
#include <iostream>
#include <cmath>
using namespace std;

SoPhuc::SoPhuc(double r, double i) : thuc(r), ao(i) {}

void SoPhuc::Nhap() {
    cin >> *this;
}

void SoPhuc::Xuat() const {
    cout << *this;
}

SoPhuc SoPhuc::operator+(const SoPhuc& other) const {
    return SoPhuc(thuc + other.thuc, ao + other.ao);
}

SoPhuc SoPhuc::operator-(const SoPhuc& other) const {
    return SoPhuc(thuc - other.thuc, ao - other.ao);
}

SoPhuc SoPhuc::operator*(const SoPhuc& other) const {
    double r = thuc * other.thuc - ao * other.ao;
    double i = thuc * other.ao + ao * other.thuc;
    return SoPhuc(r, i);
}

SoPhuc SoPhuc::operator/(const SoPhuc& other) const {
    double mau = other.thuc * other.thuc + other.ao * other.ao;
    if (mau == 0) {
        cerr << "Loi: chia cho so phuc 0!" << endl;
        return SoPhuc(0, 0);
    }
    double r = (thuc * other.thuc + ao * other.ao) / mau;
    double i = (ao * other.thuc - thuc * other.ao) / mau;
    return SoPhuc(r, i);
}

bool SoPhuc::operator==(const SoPhuc& other) const {
    return (thuc == other.thuc && ao == other.ao);
}

bool SoPhuc::operator!=(const SoPhuc& other) const {
    return !(*this == other);
}

istream& operator>>(istream& is, SoPhuc& sp) {
    is >> sp.thuc >> sp.ao;
    return is;
}

ostream& operator<<(ostream& os, const SoPhuc& sp) {
    if (sp.ao == 0)
        os << sp.thuc;
    else if (sp.thuc == 0)
        os << sp.ao << "i";
    else {
        os << sp.thuc;
        if (sp.ao > 0) os << "+" << sp.ao << "i";
        else os << sp.ao << "i";
    }
    return os;
}
