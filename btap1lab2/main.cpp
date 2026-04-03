#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam d, next;

    cout << "Nhap ngay thang nam:\n";
    d.Nhap();

    cout << "\nNgay vua nhap: ";
    d.Xuat();

    next = d.NgayThangNamTiepTheo();

    cout << "\nNgay tiep theo: ";
    next.Xuat();

    cout << endl;

    return 0;
}
