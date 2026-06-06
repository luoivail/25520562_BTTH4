#ifndef CDATE_H
#define CDATE_H

#include <iostream>
using namespace std;

class CDate {
private:
    int ngay, thang, nam;

    bool LaNamNhuan(int n) const;
    int SoNgayTrongThang(int t, int n) const;
    void ChuanHoa();    // chuẩn hóa ngày hợp lệ

public:
    CDate(int d = 1, int m = 1, int y = 1);
    void Nhap();
    void Xuat();

    CDate operator+(int soNgay) const;   // cộng số ngày
    CDate operator-(int soNgay) const;   // trừ số ngày
    int operator-(const CDate& other) const; // khoảng cách ngày (this - other)

    CDate& operator++();    // ++ngay (tăng 1 ngày)
    CDate operator++(int);  // ngay++
    CDate& operator--();    // --ngay (giảm 1 ngày)
    CDate operator--(int);  // ngay--

    friend ostream& operator<<(ostream& os, const CDate& d);
    friend istream& operator>>(istream& is, CDate& d);
};

#endif
