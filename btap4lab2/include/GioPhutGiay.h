#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H

class GioPhutGiay {
private:
    int iGio, iPhut, iGiay;

public:
    GioPhutGiay();
    GioPhutGiay(int, int, int);

    void Nhap();
    void Xuat();
    GioPhutGiay TinhCongThemMotGiay();

    bool KiemTraHopLe(int, int, int);
};

#endif
