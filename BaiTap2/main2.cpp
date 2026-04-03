#include <iostream>
#include "header2.h"
using namespace std;

int main() {
    PhanSo a, b;
    cout << "Nhap lan luot phan so a va b: " << '\n';
    a.Nhap();
    b.Nhap();
    cout << "Phan so a: ";
    a.Xuat();
    cout << '\n' << "Phan so b: ";
    b.Xuat();

    cout << '\n' << "Phan so a rut gon: ";
    a.RutGon().Xuat();
    cout << '\n' << "Phan so b rut gon: ";
    b.RutGon().Xuat();

    cout << '\n' << "a cong b: ";
    a.Cong(b).RutGon().Xuat();
    cout << '\n' << "a tru b: ";
    a.Tru(b).RutGon().Xuat();

    cout << '\n' << "a nhan b: ";
    a.Nhan(b).RutGon().Xuat();
    if (b.getTu() == 0) {
        cout << '\n' << "Khong the chia cho 0";
    }
    else {
        cout << '\n' << "a chia b: ";
        a.Chia(b).RutGon().Xuat();
    }
    return 0;
}