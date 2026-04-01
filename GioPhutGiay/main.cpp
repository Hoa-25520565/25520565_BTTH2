#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

int main() {
	GioPhutGiay a;

	//Nhập và xuất giờ phút giây
	a.Nhap();
	cout << "Gio phut giay da nhap: ";
	a.Xuat();

	//Tính và xuất giờ phút giây sau khi cộng thêm 1 giây
	cout << "Gio phut giay sau khi\nda cong them 1 giay: ";
	a.TinhCongThemMotGiay().Xuat();
}