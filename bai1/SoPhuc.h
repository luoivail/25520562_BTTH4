#ifndef SOPHUC_H
#define SOPHUC_H

#include <iostream>
using namespace std;

class SoPhuc {
private:
    double thuc, ao;
public:
    SoPhuc(double r = 0, double i = 0);
    void Nhap();
    void Xuat() const;
    SoPhuc operator+(const SoPhuc& other) const;
    SoPhuc operator-(const SoPhuc& other) const;
    SoPhuc operator*(const SoPhuc& other) const;
    SoPhuc operator/(const SoPhuc& other) const;
    bool operator==(const SoPhuc& other) const;
    bool operator!=(const SoPhuc& other) const;
    friend istream& operator>>(istream& is, SoPhuc& sp);
    friend ostream& operator<<(ostream& os, const SoPhuc& sp);
};

#endif
