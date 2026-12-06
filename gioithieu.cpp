#include <iostream>
#include <string>
using namespace std;
int main()
{
    // Khai báo biến lưu họ tên và tuổi của người dùng
    string hoTen;
    int tuoi;

    // Lời chào đầu chương trình
    cout << "Chao mung ban den voi chuong trinh nhap thong tin" << endl;

    // Nhập họ tên từ bàn phím (getline đọc được cả khoảng trắng)
    cout << "Ho va ten cua ban la: ";
    getline(cin, hoTen);

    // Nhập tuổi từ bàn phím và gán cho biến tuoi
    cout << "Ban bao nhieu tuoi: ";
    cin >> tuoi;

    // Xuất lại thông tin vừa nhập
    cout << "\nXin chao " << hoTen << endl;
    cout << "Tuoi cua ban: " << tuoi << endl;
    cout << "Sang nam sau ban se " << tuoi + 1 << " tuoi" << endl;
    cout << "Cam on ban da nhap thong tin" << endl;
    return 0;
}
