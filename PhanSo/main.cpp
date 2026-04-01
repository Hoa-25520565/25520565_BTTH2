#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
	PhanSo a, b;
	//Nhập phân số
	cout << "Nhap phan so A:\n";
	a.Nhap();

	cout << "Nhap phan so B:\n";
	b.Nhap();

	//Xuất phân số
	cout << "Phan so A da rut gon: ";
	a.RutGon();
	a.Xuat();

	cout << "Phan so B da rut gon: ";
	b.RutGon();
	b.Xuat();

	//Thực hiện các phép tính
	a.TinhTong(b);

	a.TinhHieu(b);
	
	a.TinhTich(b);

	a.TinhThuong(b);

	//So sánh hai phân số
	switch (a.SoSanh(b)) {
	case 1:
		cout << "A > B";
		break;
	case 0:
		cout << "A = B";
		break;
	case -1:
		cout << "A < B";
		break;
	}
	return 0;

}