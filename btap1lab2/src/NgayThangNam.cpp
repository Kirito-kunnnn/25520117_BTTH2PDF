#include "NgayThangNam.h"
#include <iostream>
using namespace std;

// Constructor
NgayThangNam::NgayThangNam() {
    iNgay = 1;
    iThang = 1;
    iNam = 2000;
}

NgayThangNam::NgayThangNam(int ngay, int thang, int nam) {
    iNgay = ngay;
    iThang = thang;
    iNam = nam;
}

// Kiểm tra năm nhuận
bool NgayThangNam::LaNamNhuan(int nam) {
    return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}

// Số ngày trong tháng
int NgayThangNam::SoNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return LaNamNhuan(nam) ? 29 : 28;
        default:
            return 0;
    }
}

// Kiểm tra hợp lệ
bool NgayThangNam::KiemTraHopLe(int ngay, int thang, int nam) {
    if (nam <= 0 || thang < 1 || thang > 12) return false;
    if (ngay < 1 || ngay > SoNgayTrongThang(thang, nam)) return false;
    return true;
}

// Nhập có kiểm tra lỗi
void NgayThangNam::Nhap() {
    int ngay, thang, nam;

    while (true) {
        cout << "Nhap nam: ";
        cin >> nam;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        cout << "Nhap thang: ";
        cin >> thang;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        cout << "Nhap ngay: ";
        cin >> ngay;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        if (!KiemTraHopLe(ngay, thang, nam)) {
            cout << " Ngay thang nam khong hop le, nhap lai!\n";
        } else {
            break;
        }
    }

    iNgay = ngay;
    iThang = thang;
    iNam = nam;
}

// Xuất
void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

// Ngày tiếp theo
NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
    NgayThangNam kq = *this;

    kq.iNgay++;

    if (kq.iNgay > SoNgayTrongThang(kq.iThang, kq.iNam)) {
        kq.iNgay = 1;
        kq.iThang++;

        if (kq.iThang > 12) {
            kq.iThang = 1;
            kq.iNam++;
        }
    }

    return kq;
}
