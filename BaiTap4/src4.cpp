#include "header4.h"

Time::Time(int _h, int _m, int _s) : gio(_h), phut(_m), giay(_s) {}

int Time::checkTime(int h, int m, int s) {
    if (h > 23 || h < 0) {
        return 1; // sai gio
    }
    if (m > 59 || m < 0) {
        return 2; // sai phut
    }
    if (s > 59 || s < 0) {
        return 3; // sai giay
    }
    return 0; // chuan
}

void Time::Nhap() {
    int h, m, s;
    while (true) {
        cin >> h >> m >> s;
        if (checkTime(h, m, s) != 0) {
            cout << "Sai dinh dang!";
            continue;
        }
        break;
    }
    gio = h;
    phut = m;
    giay = s;
}

void Time::Xuat() {
    cout << setfill('0') << setw(2) << gio << ":" 
         << setw(2) << phut << ":" 
         << setw(2) << giay;
}

void Time::GiayTiepTheo() {
    giay++;
    // Giữ nguyên logic checkTime của bạn
    if (checkTime(gio, phut, giay) == 3) {
        giay = 0;
        phut++;
    }
    if (checkTime(gio, phut, giay) == 2) {
        phut = 0;
        giay = 0;
        gio++;
    }
    if (checkTime(gio, phut, giay) == 1) {
        gio = 0;
        phut = 0;
        giay = 0;
    }
}

Time::~Time() {}