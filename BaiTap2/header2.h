#ifndef HEADER2_H
#define HEADER2_H

#include <iostream>
using namespace std;

class PhanSo {
protected:
    int tu;
    int mau;

    int GCD(int a, int b) const; // Khai báo hàm tìm ước chung lớn nhất
public:
    PhanSo(int _t = 1, int _m = 1);

    void Nhap();
    void Xuat();
    PhanSo RutGon() const;
    PhanSo Cong(const PhanSo& b) const;
    PhanSo Tru(const PhanSo& b) const;
    PhanSo Nhan(const PhanSo& b) const;
    PhanSo Chia(const PhanSo& b) const;

    int getTu() const;
    int getMau() const;
    ~PhanSo();
};

#endif