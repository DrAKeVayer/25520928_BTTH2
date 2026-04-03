#include <iostream>
#include "header3.h"

using namespace std;

int main () {
    SoPhuc a, b;
    
    cout << "Nhap 2 so phuc: " << '\n';
    a.Nhap();
    b.Nhap();
    
    cout << '\n' << "So phuc a: ";
    a.Xuat();
    cout << '\n' << "So phuc b: ";
    b.Xuat();

    cout << '\n' << "a cong b: ";
    a.Cong(b).Xuat();
    cout << '\n' << "a tru b: ";
    a.Tru(b).Xuat();

    cout << '\n' << "a nhan b: ";
    a.Nhan(b).Xuat();
    
    if (b.getAo() == 0 && b.getThuc() == 0) {
        cout << '\n' << "Khong the chia cho 0";
    }
    else {
        cout << '\n' << "a chia b: ";
        a.Chia(b).Xuat();
    }

    return 0;
}