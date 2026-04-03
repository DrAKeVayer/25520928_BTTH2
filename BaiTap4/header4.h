#ifndef HEADER4_H
#define HEADER4_H

#include <iostream>
#include <iomanip>

using namespace std;

class Time {
protected:
    int gio;
    int phut;
    int giay;
public:
    // Constructor với tham số mặc định
    Time(int _h = 1, int _m = 1, int _s = 1);

    // Các phương thức chức năng
    int checkTime(int h, int m, int s);
    void Nhap();
    void Xuat();
    void GiayTiepTheo();
    
    // Hàm hủy
    ~Time();
};

#endif