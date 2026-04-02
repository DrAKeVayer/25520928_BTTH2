#include "header1.h"
#include <iostream>
using namespace std;

Date::Date(int _d, int _m, int _y) : Ngay(_d), Thang(_m), Nam(_y) {}

int Date::checkDate (int d, int m, int y) {
    /* Quy ước
    1: Dư ngày
    2: Dư tháng
    0: Chuẩn */
    if (m > 12 || m < 1) {
        return 2;
    }
    int limit[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    limit[2] = ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ? 29 : 28;
    if (d > limit[m]) {
        return 1;
    }
        
    return 0;
}

void Date::Nhap() {
    int d, m, y;
    while (true) {
        cin >> d >> m >> y;
        if (checkDate(d, m, y) != 0) {
            cout << "Date khong hop le" << '\n';
            continue;
        }
        break;
    }
    Ngay = d;
    Thang = m;
    Nam = y;
}

void Date::DateTiepTheo() {
    Ngay++;
    if (checkDate(Ngay, Thang, Nam) == 1) {
        Ngay = 1;
        Thang++;
    }
    if (checkDate(Ngay, Thang, Nam) == 2) {
        Thang = 1;
        Ngay = 1;
        Nam++;
    }
}

void Date::Xuat() {
    cout << Ngay << "/" << Thang << "/" << Nam << '\n';
}

Date::~Date() {}