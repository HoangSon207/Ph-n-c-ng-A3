#include "ThoiGian.h"

ThoiGian::ThoiGian(int ng, int th, int nm, int g) 
    : ngay(ng), thang(th), nam(nm), gio(g) {}

// Kiem tra nam nhuan: chia het cho 400 HOAC (chia het cho 4 nhung khong chia het cho 100)
bool ThoiGian::laNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

// Tra ve so ngay cua tung thang (thang 2 nam nhuan co 29 ngay)
int ThoiGian::soNgayTrongThang(int m, int y) {
    int ngayThang[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && laNamNhuan(y)) return 29;
    return ngayThang[m];
}

// Quy doi moc thoi gian ra tong so gio ke tu nam 1 de de tru nhau
long long ThoiGian::tongGio() const {
    long long tongNgay = 0;
    for (int y = 1; y < nam; ++y) {
        tongNgay += laNamNhuan(y) ? 366 : 365;
    }
    for (int m = 1; m < thang; ++m) {
        tongNgay += soNgayTrongThang(m, nam);
    }
    tongNgay += (ngay - 1);
    return tongNgay * 24 + gio;
}

// Nap chong toan tu tru (-): lay thoi gian sau tru thoi gian truoc ra so gio chenh lech
double ThoiGian::operator-(const ThoiGian& other) const {
    return static_cast<double>(this->tongGio() - other.tongGio());
}
