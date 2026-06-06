#include "CTime.h"
#include <iomanip>

void CTime::ChuanHoa() {
    // Xử lý giây
    if (giay >= 60) {
        phut += giay / 60;
        giay %= 60;
    } else if (giay < 0) {
        int phutGiam = (-giay + 59) / 60;
        phut -= phutGiam;
        giay += phutGiam * 60;
        if (giay < 0) giay = 0;
    }

    if (phut >= 60) {
        gio += phut / 60;
        phut %= 60;
    } else if (phut < 0) {
        int gioGiam = (-phut + 59) / 60;
        gio -= gioGiam;
        phut += gioGiam * 60;
        if (phut < 0) phut = 0;
    }

    if (gio >= 24) gio %= 24;
    else if (gio < 0) gio = (24 - ((-gio) % 24)) % 24;
}

CTime::CTime(int h, int m, int s) : gio(h), phut(m), giay(s) {
    ChuanHoa();
}

void CTime::Nhap() {
    cin >> *this;
}

void CTime::Xuat() {
    cout << *this;
}

CTime CTime::operator+(int s) const {
    CTime kq(gio, phut, giay + s);
    kq.ChuanHoa();
    return kq;
}

CTime CTime::operator-(int s) const {
    CTime kq(gio, phut, giay - s);
    kq.ChuanHoa();
    return kq;
}

CTime& CTime::operator++() {
    *this = *this + 1;
    return *this;
}

CTime CTime::operator++(int) {
    CTime temp = *this;
    *this = *this + 1;
    return temp;
}

CTime& CTime::operator--() {
    *this = *this - 1;
    return *this;
}

CTime CTime::operator--(int) {
    CTime temp = *this;
    *this = *this - 1;
    return temp;
}

ostream& operator<<(ostream& os, const CTime& t) {
    os << setw(2) << setfill('0') << t.gio << ":"
       << setw(2) << setfill('0') << t.phut << ":"
       << setw(2) << setfill('0') << t.giay;
    return os;
}

istream& operator>>(istream& is, CTime& t) {
    char c1, c2;
    if (is >> t.gio >> c1 >> t.phut >> c2 >> t.giay && c1 == ':' && c2 == ':') {
        t.ChuanHoa();
        return is;
    }
    is.clear();
    cout << "Nhap rieng tung thanh phan:\n";
    cout << "Gio: "; is >> t.gio;
    cout << "Phut: "; is >> t.phut;
    cout << "Giay: "; is >> t.giay;
    t.ChuanHoa();
    return is;
}
