#include "header1.h"
#include <iostream>
using namespace std;

int main() {
    Date a;
    cout << "Nhap Date: " << '\n';
    a.Nhap();
    cout << "Date da nhap: ";
    a.Xuat();
    a.DateTiepTheo();
    cout << "Date +1 ngay: ";
    a.Xuat();

    return 0;
}