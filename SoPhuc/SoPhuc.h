#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc
{
private:
	float iThuc;
	float iAo;
public:
	void Nhap();
	void Xuat();
	void TinhTong(const SoPhuc& a);
	void TinhHieu(const SoPhuc& a);
	void TinhTich(const SoPhuc& a);
	void TinhThuong(const SoPhuc& a);
};

#endif