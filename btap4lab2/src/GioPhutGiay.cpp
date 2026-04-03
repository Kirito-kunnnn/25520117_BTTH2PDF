#include "GioPhutGiay.h"
#include <iostream>
using namespace std;

// Constructor mặc định
GioPhutGiay::GioPhutGiay() {
    iGio = 0;
    iPhut = 0;
    iGiay = 0;
}

// Constructor có tham số
GioPhutGiay::GioPhutGiay(int gio, int phut, int giay) {
    iGio = gio;
    iPhut = phut;
    iGiay = giay;
}

// Kiểm tra hợp lệ
bool GioPhutGiay::KiemTraHopLe(int gio, int phut, int giay) {
    if (gio < 0 || gio > 23) return false;
    if (phut < 0 || phut > 59) return false;
    if (giay < 0 || giay > 59) return false;
    return true;
}

// Nhập (fix lỗi nhập ký tự + nhập lại đúng cách)
void GioPhutGiay::Nhap() {
    int gio, phut, giay;

    while (true) {
        cout << "Nhap gio: ";
        cin >> gio;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "❌ Loi: Phai nhap so!\n";
            continue;
        }

        cout << "Nhap phut: ";
        cin >> phut;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "❌ Loi: Phai nhap so!\n";
            continue;
        }

        cout << "Nhap giay: ";
        cin >> giay;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "❌ Loi: Phai nhap so!\n";
            continue;
        }

        if (!KiemTraHopLe(gio, phut, giay)) {
            cout << "❌ Thoi gian khong hop le! Nhap lai.\n";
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

// Cộng thêm 1 giây (fix chuẩn logic)
GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
    GioPhutGiay kq;

    kq.iGio = iGio;
    kq.iPhut = iPhut;
    kq.iGiay = iGiay + 1;

    if (kq.iGiay > 59) {
        kq.iGiay = 0;
        kq.iPhut++;

        if (kq.iPhut > 59) {
            kq.iPhut = 0;
            kq.iGio++;

            if (kq.iGio > 23) {
                kq.iGio = 0;
            }
        }
    }

    return kq;
}
