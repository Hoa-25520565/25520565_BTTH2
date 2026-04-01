#include <iostream>
#include "SoPhuc.h"
using namespace std;

/*
	Hàm nhập số phức
	Input: Nhập phần thực và phần ảo từ bàn phím
	Output: Gán giá trị cho iThuc và iAo
	Hướng giải thuật:
	Nhập lần lượt phần thực trước, sau đó nhập phần ảo.
*/
void SoPhuc::Nhap() {
	cout << "Nhap phan thuc: ";
	cin >> iThuc;
	cout << "Nhap phan ao: ";
	cin >> iAo;
}

/*
	Hàm xuất số phức
	Input: Số phức hiện tại
	Output: Hiển thị số phức ra màn hình theo dạng a+bi
	Hướng giải thuật:
	In phần thực trước.
	Nếu phần ảo không âm:
		- Nếu bằng 1 thì in +i
		- Nếu bằng 0 thì chỉ xuống dòng
		- Ngược lại in + và giá trị phần ảo kèm i
	Nếu phần ảo âm:
		- Nếu bằng -1 thì in -i
		- Ngược lại in giá trị phần ảo kèm i
*/
void SoPhuc::Xuat() {
	cout << iThuc;
	if (iAo >= 0) {
		if (iAo == 1)
			cout << "+i" << endl;
		else if (iAo == 0)
			cout << endl;
		else
			cout << "+" << iAo << "i" << endl;
	}
	else
		if (iAo == -1)
			cout << "-i" << endl;
		else
			cout << iAo << "i" << endl;
}

/*
	Hàm tính tổng hai số phức
	Input: Số phức hiện tại và số phức a
	Output: Hiển thị tổng hai số phức ra màn hình
	Hướng giải thuật:
	Cộng phần thực với phần thực,
	cộng phần ảo với phần ảo,
	lưu vào số phức tạm rồi xuất kết quả.
*/
void SoPhuc::TinhTong(const SoPhuc& a) {
	SoPhuc b;
	b.iThuc = iThuc + a.iThuc;
	b.iAo = iAo + a.iAo;
	cout << "Tong: ";
	b.Xuat();
}

/*
	Hàm tính hiệu hai số phức
	Input: Số phức hiện tại và số phức a
	Output: Hiển thị hiệu hai số phức ra màn hình
	Hướng giải thuật:
	Trừ phần thực với phần thực,
	trừ phần ảo với phần ảo,
	lưu vào số phức tạm rồi xuất kết quả.
*/
void SoPhuc::TinhHieu(const SoPhuc& a) {
	SoPhuc b;
	b.iThuc = iThuc - a.iThuc;
	b.iAo = iAo - a.iAo;
	cout << "Hieu: ";
	b.Xuat();
}

/*
	Hàm tính tích hai số phức
	Input: Số phức hiện tại và số phức a
	Output: Hiển thị tích hai số phức ra màn hình
	Hướng giải thuật:
	Áp dụng công thức:
	(a+bi) * (c+di) = (ac-bd) + (ad+bc)i
	Lưu kết quả vào số phức tạm rồi xuất ra.
*/
void SoPhuc::TinhTich(const SoPhuc& a) {
	SoPhuc b;
	b.iThuc = iThuc * a.iThuc - iAo * a.iAo;
	b.iAo = iThuc * a.iAo + iAo * a.iThuc;
	cout << "Tich: ";
	b.Xuat();
}

/*
	Hàm tính thương hai số phức
	Input: Số phức hiện tại và số phức a
	Output: Hiển thị thương hai số phức nếu số chia khác 0
	Hướng giải thuật:
	Kiểm tra số phức chia có đồng thời phần thực và phần ảo bằng 0 không.
	Nếu khác 0 thì áp dụng công thức:
	(a+bi)/(c+di) = [(ac+bd)/(c^2+d^2)] + [(bc-ad)/(c^2+d^2)]i
	Lưu kết quả vào số phức tạm rồi xuất ra.
*/
void SoPhuc::TinhThuong(const SoPhuc& a) {
	if (a.iThuc != 0 || a.iAo != 0) {
		SoPhuc b;
		b.iThuc = (iThuc * a.iThuc + iAo * a.iAo) / (a.iThuc * a.iThuc + a.iAo * a.iAo);
		b.iAo = (iAo * a.iThuc - iThuc * a.iAo) / (a.iThuc * a.iThuc + a.iAo * a.iAo);
		cout << "Thuong: ";
		b.Xuat();
	}
	else
		cout << "Khong the chia cho so phuc 0\n";
}