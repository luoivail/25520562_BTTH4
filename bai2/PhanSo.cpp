#include "PhanSo.h"
#include <cstdlib>
#include <sstream>

PhanSo::PhanSo() : iTu(0), iMau(1) {}

PhanSo::PhanSo(int tu, int mau) {
    if (mau == 0) mau = 1;
    iTu = tu;
    iMau = mau;
    RutGon();
}

void PhanSo::RutGon() {
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
    int a = abs(iTu), b = abs(iMau);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    int ucln = a;
    if (ucln != 0) {
        iTu /= ucln;
        iMau /= ucln;
    }
}

void PhanSo::Nhap() {
    cin >> *this;
}

void PhanSo::Xuat() {
    cout << *this;
}

PhanSo operator+(const PhanSo& a, const PhanSo& b) {
    PhanSo kq(a.iTu * b.iMau + b.iTu * a.iMau, a.iMau * b.iMau);
    kq.RutGon();
    return kq;
}

PhanSo operator-(const PhanSo& a, const PhanSo& b) {
    PhanSo kq(a.iTu * b.iMau - b.iTu * a.iMau, a.iMau * b.iMau);
    kq.RutGon();
    return kq;
}

PhanSo operator*(const PhanSo& a, const PhanSo& b) {
    PhanSo kq(a.iTu * b.iTu, a.iMau * b.iMau);
    kq.RutGon();
    return kq;
}

PhanSo operator/(const PhanSo& a, const PhanSo& b) {
    PhanSo kq(a.iTu * b.iMau, a.iMau * b.iTu);
    kq.RutGon();
    return kq;
}

bool operator==(const PhanSo& a, const PhanSo& b) {
    return (a.iTu * b.iMau == b.iTu * a.iMau);
}

bool operator>(const PhanSo& a, const PhanSo& b) {
    return (a.iTu * b.iMau > b.iTu * a.iMau);
}

bool operator<(const PhanSo& a, const PhanSo& b) {
    return (a.iTu * b.iMau < b.iTu * a.iMau);
}

ostream& operator<<(ostream& os, const PhanSo& ps) {
    if (ps.iMau == 1)
        os << ps.iTu;
    else if (ps.iTu == 0)
        os << 0;
    else
        os << ps.iTu << "/" << ps.iMau;
    return os;
}

istream& operator>>(istream& is, PhanSo& ps) {
    string input;
    is >> input;
    size_t pos = input.find('/');
    if (pos == string::npos) {
        ps.iTu = stoi(input);
        ps.iMau = 1;
    } else {
        ps.iTu = stoi(input.substr(0, pos));
        string mauStr = input.substr(pos + 1);
        ps.iMau = stoi(mauStr);
        if (ps.iMau == 0) {
            cout << "Mau so phai khac 0. Dat mau = 1." << endl;
            ps.iMau = 1;
        }
    }
    ps.RutGon();
    return is;
}
