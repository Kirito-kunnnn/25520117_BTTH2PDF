#include "GioPhutGiay.h"
#include <iostream>
using namespace std;

// Constructor
GioPhutGiay::GioPhutGiay() {
    iGio = 0;
    iPhut = 0;
    iGiay = 0;
}

GioPhutGiay::GioPhutGiay(int gio, int phut, int giay) {
    iGio = gio;
    iPhut = phut;
    iGiay = giay;
}

// Kiểm tra hợp lệ
bool GioPhutGiay::KiemTraHopLe(int gio, int phut, int giay) {
    if (gio < 0 || gio >= 24) return false;
    if (phut < 0 || phut >= 60) return false;
    if (giay < 0 || giay >= 60) return false;
    return true;
}

// Nhập có kiểm tra lỗi
void GioPhutGiay::Nhap() {
    int gio, phut, giay;

    while (true) {
        cout << "Nhap gio: ";
        cin >> gio;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        cout << "Nhap phut: ";
        cin >> phut;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        cout << "Nhap giay: ";
        cin >> giay;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Loi: Nhap so hop le!\n";
            continue;
        }

        if (!KiemTraHopLe(gio, phut, giay)) {
            cout << " Thoi gian khong hop le, nhap lai!\n";
        } else {
            break;
        }
    }

    iGio = gio;
    iPhut = phut;
    iGiay = giay;
}

// Xuất
void GioPhutGiay::Xuat() {
    cout << iGio << ":" << iPhut << ":" << iGiay;
}

// Cộng thêm 1 giây
GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
    GioPhutGiay kq = *this;

    kq.iGiay++;

    if (kq.iGiay >= 60) {
        kq.iGiay = 0;
        kq.iPhut++;

        if (kq.iPhut >= 60) {
            kq.iPhut = 0;
            kq.iGio++;

            if (kq.iGio >= 24) {
                kq.iGio = 0;
            }
        }
    }

    return kq;
}
