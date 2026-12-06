#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    /*
    Phan tich bai toan:
    Input: 58 phan tram, 8600000 USD

    Output:
    - Doanh thu cua phong sale East Coast

    Process:
    B1: Khai bao cac bien tiLe, doanhThuCongTy, doanhThuEastCoast
    B2: Gan gia tri cho tiLe va doanhThuCongTy
    B3: Tinh doanhThuEastCoast = doanhThuCongTy * tiLe / 100
    B4: In ket qua ra man hinh
    */

    // B1: Khai bao bien
    double tiLe;
    double doanhThuCongTy;
    double doanhThuEastCoast;

    // B2: Gan gia tri
    tiLe = 58;
    doanhThuCongTy = 8600000;
    // B3: Tinh doanh thu phong sale East Coast
    doanhThuEastCoast = doanhThuCongTy * tiLe / 100;

    // B4: In ket qua ra man hinh
    cout << fixed << setprecision(0);
    cout << "Doanh thu East Coast = "
         << doanhThuEastCoast << " USD" << endl;
    return 0;
}
