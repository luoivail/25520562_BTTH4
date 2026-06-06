#include "CDate.h"
#include <iomanip>

bool CDate::LaNamNhuan(int n) const {
    return (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0);
}

int CDate::SoNgayTrongThang(int t, int n) const {
    static const int ngayThang[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (t == 2 && LaNamNhuan(n)) return 29;
    return ngayThang[t - 1];
}

void CDate::ChuanHoa() {
    while (ngay > SoNgayTrongThang(thang, nam)) {
        ngay -= SoNgayTrongThang(thang, nam);
        thang++;
        if (thang > 12) {
            thang = 1;
            nam++;
        }
    }
    while (ngay < 1) {
        thang--;
        if (thang < 1) {
            thang = 12;
            nam--;
        }
        ngay += SoNgayTrongThang(thang, nam);
    }
    if (nam < 1) nam = 1;
}

CDate::CDate(int d, int m, int y) : ngay(d), thang(m), nam(y) {
    ChuanHoa();
}

void CDate::Nhap() {
    cin >> *this;
}

void CDate::Xuat() {
    cout << *this;
}

CDate CDate::operator+(int soNgay) const {
    CDate kq = *this;
    kq.ngay += soNgay;
    kq.ChuanHoa();
    return kq;
}

CDate CDate::operator-(int soNgay) const {
    CDate kq = *this;
    kq.ngay -= soNgay;
    kq.ChuanHoa();
    return kq;
}

int CDate::operator-(const CDate& other) const {
    auto ngayTuMoc = [](const CDate& d) -> long long {
        long long tong = d.nam * 365 + d.nam / 4 - d.nam / 100 + d.nam / 400; // ngày do năm
        static const int ngayTichLuy[] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
        tong += ngayTichLuy[d.thang - 1];
        if (d.thang > 2 && d.LaNamNhuan(d.nam)) tong++;
        tong += d.ngay - 1;
        return tong;
    };
    return (int)(ngayTuMoc(*this) - ngayTuMoc(other));
}

CDate& CDate::operator++() {
    *this = *this + 1;
    return *this;
}

CDate CDate::operator++(int) {
    CDate temp = *this;
    *this = *this + 1;
    return temp;
}

CDate& CDate::operator--() {
    *this = *this - 1;
    return *this;
}

CDate CDate::operator--(int) {
    CDate temp = *this;
    *this = *this - 1;
    return temp;
}

ostream& operator<<(ostream& os, const CDate& d) {
    os << setw(2) << setfill('0') << d.ngay << "/"
       << setw(2) << setfill('0') << d.thang << "/"
       << d.nam;
    return os;
}

istream& operator>>(istream& is, CDate& d) {
    char c1, c2;
    if (is >> d.ngay >> c1 >> d.thang >> c2 >> d.nam && c1 == '/' && c2 == '/') {
        d.ChuanHoa();
        return is;
    }
    is.clear();
    cout << "Nhap rieng tung thanh phan:\n";
    cout << "Ngay: "; is >> d.ngay;
    cout << "Thang: "; is >> d.thang;
    cout << "Nam: "; is >> d.nam;
    d.ChuanHoa();
    return is;
}
