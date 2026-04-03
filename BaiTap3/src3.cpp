#include "header3.h"

SoPhuc::SoPhuc(double _t, double _a) : thuc(_t), ao(_a) {}

void SoPhuc::Nhap() {
    int t, a;
    cin >> t >> a;
    thuc = t, ao = a;
}

void SoPhuc::Xuat() {
    if (thuc == 0 && ao == 0) {
        cout << "0";
        return;
    }
    if (thuc != 0) {
        cout << setprecision(3) << thuc;
    }
    if (ao > 0) {
        cout << " + " << ao << "i";
    }
    else if (ao == 0) {
        return;
    }
    else {
        cout << setprecision(3) << " - " << -ao << "i";
    }
}

SoPhuc SoPhuc::Cong(const SoPhuc& b) {
    return SoPhuc(thuc + b.getThuc(), ao + b.getAo());
}

SoPhuc SoPhuc::Tru(const SoPhuc& b) {
    return SoPhuc(thuc - b.getThuc(), ao - b.getAo());
}

SoPhuc SoPhuc::Nhan(const SoPhuc& b) {
    return SoPhuc(thuc*b.getThuc() - ao*b.getAo(), thuc*b.getAo() + ao*b.getThuc());
}

SoPhuc SoPhuc::Chia(const SoPhuc& b) {
    return SoPhuc((thuc*b.getThuc() + ao*b.getAo()) / (pow(b.getThuc(), 2) + pow(b.getAo(), 2)),
                   (ao*b.getThuc() - thuc*b.getAo()) / (pow(b.getThuc(), 2) + pow(b.getAo(), 2)));
}

double SoPhuc::getThuc() const {
    return thuc;
}

double SoPhuc::getAo() const {
    return ao;
}

SoPhuc::~SoPhuc() {}