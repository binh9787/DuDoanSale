// Bài thực hành 01: ôn lại cú pháp cơ bản của C++
// Dòng bắt đầu bằng hai dấu gạch chéo là chú thích một dòng
/*
   Chú thích nhiều dòng
   được đặt giữa hai ký hiệu này
*/
// Muốn dùng cin và cout phải khai báo thư viện iostream
#include <iostream>
#include <string>
using namespace std;
int main()
{
    // PHẦN 1: Biến và kiểu dữ liệu
    // Cú pháp: kiểu_dữ_liệu tên_biến = giá_trị;
    // Tên biến không chứa ký tự đặc biệt và không bắt đầu bằng chữ số
    // Tên biến phân biệt chữ hoa và chữ thường nên diem và Diem là hai biến khác nhau
    int soLuong = 25;                // số nguyên
    double giaTien = 12.75;          // số thực độ chính xác kép
    char xepLoai = 'B';              // một ký tự
    bool daDangKy = false;           // đúng hoặc sai
    string tenMon = "Lap trinh co ban"; // chuỗi ký tự

    cout << "Mon hoc: " << tenMon << endl;
    cout << "So luong: " << soLuong << endl;
    cout << "Gia tien: " << giaTien << endl;
    cout << "Xep loai: " << xepLoai << endl;
    cout << "Da dang ky (1 la dung 0 la sai): " << daDangKy << endl;

    // PHẦN 2: Toán tử số học
    int x = 17, y = 5;
    cout << "\nx + y = " << x + y << endl;
    cout << "x - y = " << x - y << endl;
    cout << "x * y = " << x * y << endl;
    cout << "x / y = " << x / y << " (chia nguyen)" << endl;
    cout << "x % y = " << x % y << " (so du)" << endl;
    cout << "x / y = " << (double)x / y << " (ep kieu sang double)" << endl;

    // PHẦN 3: Toán tử tăng giảm và gán rút gọn
    int dem = 0;
    dem++;       // tăng 1
    dem += 10;   // cộng thêm 10
    dem *= 2;    // nhân đôi
    dem--;       // giảm 1
    cout << "\nGia tri dem sau khi tinh: " << dem << endl;

    // PHẦN 4: Nhập dữ liệu từ bàn phím
    int tuoi;
    cout << "\nNhap tuoi cua ban: ";
    cin >> tuoi;
    cout << "Nam nay ban " << tuoi << " tuoi" << endl;
    return 0;
}
