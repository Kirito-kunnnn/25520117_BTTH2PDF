#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H

class NgayThangNam {
private:
    int iNgay;
    int iThang;
    int iNam;

public:
    NgayThangNam();
    NgayThangNam(int ngay, int thang, int nam);

    void Nhap();
    void Xuat();
    NgayThangNam NgayThangNamTiepTheo();

    // Hàm hỗ trợ
    bool KiemTraHopLe(int ngay, int thang, int nam);
    int SoNgayTrongThang(int thang, int nam);
    bool LaNamNhuan(int nam);
};

#endif
