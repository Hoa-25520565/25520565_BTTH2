#include <iostream>
#include <iomanip>
#include "GioPhutGiay.h"
using namespace std;

/*
	Hàm nhập giờ phút giây
	Input: Nhập giờ, phút, giây từ bàn phím
	Output: Gán giá trị cho iGio, iPhut, iGiay
	Hướng giải thuật:
	Nhập lần lượt giờ, phút, giây.
	Kiểm tra:
		- Giờ phải thuộc đoạn [0,23]
		- Phút phải thuộc đoạn [0,59]
		- Giây phải thuộc đoạn [0,59]
	Nếu không hợp lệ thì yêu cầu nhập lại.
*/
void GioPhutGiay::Nhap() {
	cout << "Nhap gio phut giay:\n";
	cout << "Nhap gio: ";
	cin >> iGio;
	while (iGio < 0 || iGio > 23) {
		cout << "Gio khong hop le, nhap lai: ";
		cin >> iGio;
	}
	cout << "Nhap phut: ";
	cin >> iPhut;
	while (iPhut < 0 || iPhut > 59) {
		cout << "Phut khong hop le, nhap lai: ";
		cin >> iPhut;
	}
	cout << "Nhap giay: ";
	cin >> iGiay;
	while (iGiay < 0 || iGiay > 59) {
		cout << "Giay khong hop le, nhap lai: ";
		cin >> iGiay;
	}
}

/*
	Hàm xuất giờ phút giây
	Input: Giờ phút giây hiện tại
	Output: Hiển thị thời gian theo dạng hh:mm:ss
	Hướng giải thuật:
	Dùng setw(2) để quy định mỗi thành phần giờ, phút, giây
	chiếm độ rộng 2 ký tự.
	Dùng setfill('0') để nếu số có ít hơn 2 chữ số
	thì ký tự còn thiếu sẽ được bổ sung bằng số 0 ở bên trái.
	Sau đó nối các thành phần bằng dấu ':'.
*/
void GioPhutGiay::Xuat() {
	cout << setfill('0') << setw(2) << iGio << ":"
		<< setw(2) << iPhut << ":"
		<< setw(2) << iGiay << endl;
}

/*
	Hàm tính cộng thêm một giây
	Input: Thời gian hiện tại
	Output: Trả về thời gian sau khi cộng thêm 1 giây
	Hướng giải thuật:
	Tăng giây thêm 1.
	Nếu giây > 59:
		- Đặt giây = 0, tăng phút thêm 1
	Nếu phút > 59:
		- Đặt phút = 0, tăng giờ thêm 1
	Nếu giờ > 23:
		- Đặt lại giờ, phút, giây = 0
*/
GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
	GioPhutGiay a = *this;
	a.iGiay++;
	if (a.iGiay > 59) {
		a.iPhut++;
		a.iGiay = 0;
		if (a.iPhut > 59) {
			a.iGio++;
			a.iPhut = 0;
			if (a.iGio > 23) {
				a.iGiay = 0;
				a.iPhut = 0;
				a.iGio = 0;
			}
		}
	}
	return a;
}