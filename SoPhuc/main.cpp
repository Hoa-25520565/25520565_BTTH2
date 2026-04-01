#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
	SoPhuc a, b;

	//Nhập 2 số phức A và B
	cout << "Nhap so phuc A: \n";
	a.Nhap();
	cout << "Nhap so phuc B: \n";
	b.Nhap();

	//Xuất 2 số phức A và B
	cout << "So phuc A: ";
	a.Xuat();
	cout << "So phuc B: ";
	b.Xuat();

	//Thực hiện các phép tính cộng, trừ, nhân, chia
	a.TinhTong(b);
	a.TinhHieu(b);
	a.TinhTich(b);
	a.TinhThuong(b);

	return 0;
}