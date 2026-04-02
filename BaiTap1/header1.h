#ifndef DATE_H
#define DATE_H

#include <iostream>

class Date {
protected:
    int Ngay, Thang, Nam;

public:
    Date(int _d = 1, int _m = 1, int _y = 1);

    int checkDate(int d, int m, int y);

    void Nhap();

    void DateTiepTheo();

    void Xuat();

    ~Date();
};

#endif