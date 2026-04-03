#include <iostream>
#include "header4.h"

using namespace std;

int main() {
    Time a;

    cout << "Nhap thoi gian" << '\n';
    a.Nhap();
    a.Xuat();

    cout << '\n' << "Giay tiep theo: ";
    a.GiayTiepTheo();
    a.Xuat();

    return 0;
}