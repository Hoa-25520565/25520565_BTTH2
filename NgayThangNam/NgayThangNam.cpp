#include <iostream>
#include "NgayThangNam.h"
using namespace std;


/*
	Hàm kiểm tra năm nhuận
	Input: Số nguyên n (năm)
	Output: true nếu là năm nhuận, false nếu không
	Hướng giải thuật: 
	Năm nhuận là năm chia hết cho 4 và không chia hết cho 100,
	hoặc chia hết cho 400.
*/
bool LaNamNhuan(int n) {
	return (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0);
}


/*
	Hàm xác định số ngày trong tháng
	Input: 2 số nguyên tháng t và năm n
	Output: Số ngày của tháng đó trong năm n
	Hướng giải thuật:
	- Các tháng 1,3,5,7,8,10,12 có 31 ngày
	- Các tháng 4,6,9,11 có 30 ngày
	- Tháng 2 có 29 ngày nếu năm nhuận và 28 ngày nếu không
*/
int SoNgayTrongThang(int t, int n) {
	switch (t) {
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		return 31;
	case 4: case 6: case 9: case 11:
		return 30;
	case 2:
		return LaNamNhuan(n) ? 29 : 28;
	default:
		return 0;
	}
}


/*
	Hàm nhập ngày tháng năm
	Input: Nhập ngày, tháng, năm từ bàn phím
	Output: Gán giá trị cho iNgay, iThang, iNam
	Hướng giải thuật:
	Nhập lần lượt ngày, tháng, năm.
	Kiểm tra tính hợp lệ:
	- Năm > 0
	- Tháng từ 1 đến 12
	- Ngày phù hợp với số ngày của tháng.
	Nếu không hợp lệ thì yêu cầu nhập lại.
*/
void NgayThangNam::Nhap() {
	cout << "Nhap ngay thang nam:\n";
	cout << "Nhap ngay: ";
	cin >> iNgay;
	cout << "Nhap thang: ";
	cin >> iThang;
	cout << "Nhap nam(duong): ";
	cin >> iNam;
	while (iNam <= 0 || iThang < 1 || iThang > 12 || iNgay < 1 || iNgay > SoNgayTrongThang(iThang, iNam)) {
		cout << "Ngay thang nam khong hop le, nhap lai:\n";
		cout << "Nhap ngay: ";
		cin >> iNgay;
		cout << "Nhap thang: ";
		cin >> iThang;
		cout << "Nhap nam: ";
		cin >> iNam;
	}
}


/*
	Hàm xuất ngày tháng năm
	Input: Ngày tháng năm hiện tại
	Output: Hiển thị ngày tháng năm ra màn hình
	Hướng giải thuật:
	In theo định dạng: ngày/tháng/năm
*/
void NgayThangNam::Xuat() {
	cout << iNgay << "/" << iThang << "/" << iNam << endl;
}


/*
	Hàm tính ngày tiếp theo
	Input: Ngày tháng năm hiện tại
	Output: Cập nhật thành ngày kế tiếp
	Hướng giải thuật:
	Tăng ngày lên 1
	Nếu vượt quá số ngày trong tháng:
		+ Đặt ngày = 1, tăng tháng thêm 1
	Nếu tháng > 12:
		+ Đặt tháng = 1, tăng năm thêm 1
*/
void NgayThangNam::TinhNgayThangNamTiepTheo() {
	iNgay++;
	if (iNgay > SoNgayTrongThang(iThang, iNam)) {
		iThang++;
		iNgay = 1;
		if (iThang > 12) {
			iNam++;
			iThang = 1;
		}
	}
}