#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc {
private:
    float iThuc;
    float iAo;

public:
    // Constructor
    SoPhuc();
    SoPhuc(float thuc, float ao);

    // Nhập xuất
    void Nhap();
    void Xuat();

    // Các phép tính
    SoPhuc Tong(const SoPhuc& sp);
    SoPhuc Hieu(const SoPhuc& sp);
    SoPhuc Tich(const SoPhuc& sp);
    SoPhuc Thuong(const SoPhuc& sp);
};

#endif
