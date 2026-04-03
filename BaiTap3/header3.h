#ifndef HEADER3_H
#define HEADER3_H

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

class SoPhuc {
protected:
    double thuc;
    double ao;
public:
    SoPhuc(double _t = 1, double _a = 1);

    void Nhap();
    void Xuat();

    SoPhuc Cong(const SoPhuc& b);
    SoPhuc Tru(const SoPhuc& b);
    SoPhuc Nhan(const SoPhuc& b);
    SoPhuc Chia(const SoPhuc& b);

    double getThuc() const;
    double getAo() const;
    ~SoPhuc();
};

#endif