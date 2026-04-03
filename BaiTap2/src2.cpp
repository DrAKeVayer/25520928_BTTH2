#include "header2.h"

int PhanSo::GCD(int a, int b) const { 
    if (b == 0) return a;
    return GCD(b, a % b);
}

PhanSo::PhanSo(int _t, int _m) : tu(_t), mau(_m) {}

void PhanSo::Nhap() {
    int t, m;
    while (true) {
        cin >> t >> m;
        if (m == 0) {
            cout << "Mau so phai khac 0" << '\n';
            continue;
        }
        break;
    }
    if ((t < 0 && m < 0) || (t >= 0 && m < 0)) {
        tu = -t, mau = -m;
        return;
    }
    tu = t, mau = m;
}

void PhanSo::Xuat() {
    cout << tu << "/" << mau;
}

PhanSo PhanSo::RutGon() const {
    int t = tu;
    int m = mau;
    int i = GCD(t, m);
    while (i > 1) {
        t /= i;
        m /= i;
        i = GCD(t, m);
    }
    return PhanSo(t, m);
}

PhanSo PhanSo::Cong(const PhanSo& b) const {
    int msc = mau * b.getMau() / GCD(mau, b.getMau());
    int mul1 = msc/mau;
    int mul2 = msc/b.getMau();
    return (PhanSo((tu*mul1) + (b.getTu() * mul2), msc));
}

PhanSo PhanSo::Tru(const PhanSo& b) const {
    int msc = mau * b.getMau() / GCD(mau, b.getMau());
    int mul1 = msc/mau;
    int mul2 = msc/b.getMau();
    return (PhanSo((tu*mul1) - (b.getTu() * mul2), msc));
}

PhanSo PhanSo::Nhan(const PhanSo& b) const {
    return (PhanSo(tu*b.getTu() , mau*b.getMau()));
}

PhanSo PhanSo::Chia(const PhanSo& b) const {
    return (PhanSo(tu*b.getMau() , mau*b.getTu()));
}

int PhanSo::getTu() const {
    return tu;
}

int PhanSo::getMau() const {
    return mau;
}

PhanSo::~PhanSo() {}