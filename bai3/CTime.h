#ifndef CTIME_H
#define CTIME_H

#include <iostream>
using namespace std;

class CTime {
private:
    int gio, phut, giay;
    void ChuanHoa();

public:
    CTime(int h = 0, int m = 0, int s = 0);

    void Nhap();
    void Xuat();

    CTime operator+(int s) const;
    CTime operator-(int s) const;

    CTime& operator++();
    CTime operator++(int);
    CTime& operator--();
    CTime operator--(int);

    friend ostream& operator<<(ostream& os, const CTime& t);
    friend istream& operator>>(istream& is, CTime& t);
};

#endif
