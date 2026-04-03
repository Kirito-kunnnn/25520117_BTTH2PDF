#include "Sophuc.h"
#include <iostream>
using namespace std;

// Constructor
SoPhuc::SoPhuc() {
    iThuc = 0;
    iAo = 0;
}

SoPhuc::SoPhuc(float thuc, float ao) {
    iThuc = thuc;
    iAo = ao;
}

// Hàm nhập có kiểm tra lỗi
void SoPhuc::Nhap() {
    while (true) {
        cout << "Nhap phan thuc: ";
        cin >> iThuc;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Vui long nhap so hop le!\n";
        } else break;
    }

    while (true) {
        cout << "Nhap phan ao: ";
        cin >> iAo;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << " Vui long nhap so hop le!\n";
        } else break;
    }
}

// Hàm xuất
void SoPhuc::Xuat() {
    if (iAo >= 0)
        cout << iThuc << " + " << iAo << "i";
    else
        cout << iThuc << " - " << -iAo << "i";
}

// Tổng
SoPhuc SoPhuc::Tong(const SoPhuc& sp) {
    return SoPhuc(iThuc + sp.iThuc, iAo + sp.iAo);
}

// Hiệu
SoPhuc SoPhuc::Hieu(const SoPhuc& sp) {
    return SoPhuc(iThuc - sp.iThuc, iAo - sp.iAo);
}

// Tích
SoPhuc SoPhuc::Tich(const SoPhuc& sp) {
    float thuc = iThuc * sp.iThuc - iAo * sp.iAo;
    float ao   = iThuc * sp.iAo + iAo * sp.iThuc;
    return SoPhuc(thuc, ao);
}

// Thương
SoPhuc SoPhuc::Thuong(const SoPhuc& sp) {
    float mau = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo;

    if (mau == 0) {
        cout << "\n Khong the chia cho 0!\n";
        return SoPhuc();
    }

    float thuc = (iThuc * sp.iThuc + iAo * sp.iAo) / mau;
    float ao   = (iAo * sp.iThuc - iThuc * sp.iAo) / mau;

    return SoPhuc(thuc, ao);
}
