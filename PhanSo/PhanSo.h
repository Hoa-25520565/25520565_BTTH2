#ifndef PHANSO_H
#define PHANSO_H


class PhanSo
{
private:
    int iTu;
    int iMau;
public:
    void Nhap();
    void Xuat();
    void RutGon();
    void TinhTong(const PhanSo& a);
    void TinhHieu(const PhanSo& a);
    void TinhTich(const PhanSo& a);
    void TinhThuong(const PhanSo& a);
    int SoSanh(const PhanSo& a);
};

#endif