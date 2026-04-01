#include <iostream>
#include "PhanSo.h"
using namespace std;


/*
    Hàm tìm UCLN
    Input: Hai số nguyên a, b
    Output: Ước chung lớn nhất của a và b
    Hướng giải thuật:
    Dùng thuật toán Euclid: lặp chia lấy dư của a cho b, gán a 
    bằng b và b bằng phần dư đến khi b = 0, khi đó a chính là UCLN.
*/
int UCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}


/*
    Hàm nhập phân số
    Input: Nhập tử số và mẫu số từ bàn phím
    Output: Gán giá trị cho iTu và iMau
    Hướng giải thuật:
    Nhập tử số, sau đó nhập mẫu số.
    Nếu mẫu số bằng 0 thì yêu cầu nhập lại đến khi hợp lệ.
*/
void PhanSo::Nhap() {
    cout << "Nhap tu: ";
    cin >> iTu;
    cout << "Nhap mau(khac 0): ";
    cin >> iMau;
    while (iMau == 0) {
        cout << "Nhap mau(khac 0): ";
        cin >> iMau;
    }
}


/*
    Hàm xuất phân số
    Input: Phân số hiện tại
    Output: Hiển thị phân số ra màn hình
    Hướng giải thuật:
    Nếu tử số bằng 0 thì in 0.
    Nếu mẫu số bằng 1 thì in tử số.
    Ngược lại in theo dạng tử/mẫu.
*/
void PhanSo::Xuat() {
    if (iTu == 0) cout << 0 << endl;
    else {
        if (iMau == 1) cout << iTu << endl;
        else cout << iTu << "/" << iMau << endl;
    }
}


/*
    Hàm rút gọn phân số
    Input: Phân số hiện tại
    Output: Phân số đã rút gọn
    Hướng giải thuật:
    Tìm UCLN của tử và mẫu, chia cả tử và mẫu cho UCLN.
    Nếu mẫu âm thì đổi dấu để mẫu luôn dương.
*/
void PhanSo::RutGon() {
    int r = UCLN(iTu, iMau);
    iTu /= r;
    iMau /= r;
    if (iMau < 0) {
        iTu *= -1;
        iMau *= -1;
    }
}


/*
    Hàm tính tổng
    Input: Phân số hiện tại và phân số a
    Output: Hiển thị tổng của hai phân số ra màn hình
    Hướng giải thuật:
    Quy đồng mẫu số, tính tử số mới theo công thức cộng phân số,
    sau đó rút gọn và xuất kết quả.
*/
void PhanSo::TinhTong(const PhanSo& a) {
    PhanSo s;
    s.iTu = iTu * a.iMau + iMau * a.iTu;
    s.iMau = iMau * a.iMau;
    s.RutGon();
    cout << "Tong: ";
    s.Xuat();
}


/*
    Hàm tính hiệu
    Input: Phân số hiện tại và phân số a
    Output: Hiển thị hiệu của hai phân số ra màn hình
    Hướng giải thuật:
    Quy đồng mẫu số, tính tử số mới theo công thức trừ phân số,
    sau đó rút gọn và xuất kết quả.
*/
void PhanSo::TinhHieu(const PhanSo& a) {
    PhanSo s;
    s.iTu = iTu * a.iMau - iMau * a.iTu;
    s.iMau = iMau * a.iMau;
    s.RutGon();
    cout << "Hieu: ";
    s.Xuat();
}


/*
    Hàm tính tích
    Input: Phân số hiện tại và phân số a
    Output: Hiển thị tích của hai phân số ra màn hình
    Hướng giải thuật:
    Nhân tử với tử, mẫu với mẫu,
    sau đó rút gọn và xuất kết quả.
*/
void PhanSo::TinhTich(const PhanSo& a) {
    PhanSo s;
    s.iTu = iTu * a.iTu;
    s.iMau = iMau * a.iMau;
    s.RutGon();
    cout << "Tich: ";
    s.Xuat();
}


/*
    Hàm tính thương
    Input: Phân số hiện tại và phân số a
    Output: Hiển thị thương của hai phân số ra màn hình nếu phân số chia khác 0
    Hướng giải thuật:
    Kiểm tra phân số chia có bằng 0 không.
    Nếu khác 0 thì nhân với nghịch đảo của phân số đó,
    rút gọn rồi xuất kết quả.
*/
void PhanSo::TinhThuong(const PhanSo& a) {
    if (a.iTu == 0)
        cout << "Khong the chia cho phan so 0\n";
    else {
        PhanSo s;
        s.iTu = iTu * a.iMau;
        s.iMau = iMau * a.iTu;
        s.RutGon();
        cout << "Thuong: ";
        s.Xuat();
    }
}


/*
    Hàm so sánh hai phân số
    Input: Phân số hiện tại và phân số a
    Output: 1 nếu phân số hiện tại lớn hơn
            0 nếu hai phân số bằng nhau
            -1 nếu phân số hiện tại nhỏ hơn
    Hướng giải thuật:
    So sánh bằng phương pháp nhân chéo hai phân số.
*/
int PhanSo::SoSanh(const PhanSo& a) {
    if (iTu * a.iMau > a.iTu * iMau) return 1;
    else if (iTu * a.iMau == a.iTu * iMau) return 0;
    else return -1;
}