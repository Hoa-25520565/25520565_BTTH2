#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam A;
    //Nhập và xuất ngày tháng năm A
    A.Nhap();
    cout << "Ngay thang nam da nhap: ";
    A.Xuat();

    //Tính ngày tháng năm tiếp theo và xuất ra màn hình
    cout << "Ngay thang nam tiep theo: ";
    A.TinhNgayThangNamTiepTheo();
    A.Xuat();

    return 0;
}