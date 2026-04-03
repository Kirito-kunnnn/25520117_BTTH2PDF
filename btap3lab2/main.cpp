#include <iostream>
#include "Sophuc.h"
using namespace std;

int main() {
    SoPhuc a, b, kq;

    cout << "Nhap so phuc a:\n";
    a.Nhap();

    cout << "\nNhap so phuc b:\n";
    b.Nhap();

    cout << "\n===== KET QUA =====\n";

    cout << "Tong: ";
    kq = a.Tong(b);
    kq.Xuat();

    cout << "\nHieu: ";
    kq = a.Hieu(b);
    kq.Xuat();

    cout << "\nTich: ";
    kq = a.Tich(b);
    kq.Xuat();

    cout << "\nThuong: ";
    kq = a.Thuong(b);
    kq.Xuat();

    cout << endl;

    return 0;
}
