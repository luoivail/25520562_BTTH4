#include "CDate.h"
#include <iomanip>
#include <cmath>

int main() {
    CDate ngayGui, ngayDaoHan;
    double soTien, laiSuatNam;
    cout << "Nhap ngay gui (dd/mm/yyyy): ";
    ngayGui.Nhap();

    cout << "Nhap so tien gui (VND): ";
    cin >> soTien;

    cout << "Nhap lai suat nam (%): ";
    cin >> laiSuatNam;

    int kyHanNgay;
    cout << "Nhap ky han (ngay): ";
    cin >> kyHanNgay;
    ngayDaoHan = ngayGui + kyHanNgay;
    int soNgay = ngayDaoHan - ngayGui;

    double laiSuatNgay = laiSuatNam / 100.0 / 365.0;
    double tienLai = soTien * laiSuatNgay * soNgay;

    cout << fixed << setprecision(0);
    cout << "Ngay gui: " << ngayGui << endl;
    cout << "Ngay dao han: " << ngayDaoHan << endl;
    cout << "So ngay gui: " << soNgay << " ngay" << endl;
    cout << "So tien goc: " << soTien << " VND" << endl;
    cout << "Lai suat nam: " << laiSuatNam << "%" << endl;
    cout << "Tien lai nhan duoc: " << tienLai << " VND" << endl;
    cout << "Tong so tien (goc + lai): " << soTien + tienLai << " VND" << endl;
    CDate test = ngayGui;
    cout << "Ngay gui: " << test << endl;
    cout << "Sau ++test: " << ++test << endl;
    cout << "Sau test--: " << test-- << endl;
    cout << "test hien tai: " << test << endl;

    return 0;
}
