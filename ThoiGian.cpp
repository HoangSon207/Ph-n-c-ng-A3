#include "ThoiGian.h"

ThoiGian::ThoiGian(int ng, int th, int nm, int g)
    : ngay(ng), thang(th), nam(nm), gio(g) {}

// Kiem tra nam nhuan theo lich Gregory
bool ThoiGian::laNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

// Tra ve so ngay cua tung thang (thang 2 nam nhuan co 29 ngay)
int ThoiGian::soNgayTrongThang(int m, int y) {
    if (m < 1 || m > 12) return 0;
    int ngayThang[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && laNamNhuan(y)) return 29;
    return ngayThang[m];
}

bool ThoiGian::laNgayHopLe(int ng, int th, int nm, int g) {
    if (nm < 1 || th < 1 || th > 12 || g < 0 || g > 23) return false;
    int maxNg = soNgayTrongThang(th, nm);
    return ng >= 1 && ng <= maxNg;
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

ThoiGian ThoiGian::congNgay(int soNgay) const {
    int ktNg = ngay + soNgay;
    int ktTh = thang;
    int ktNm = nam;
    while (ktNg > soNgayTrongThang(ktTh, ktNm)) {
        ktNg -= soNgayTrongThang(ktTh, ktNm);
        ktTh++;
        if (ktTh > 12) {
            ktTh = 1;
            ktNm++;
        }
    }
    return ThoiGian(ktNg, ktTh, ktNm, gio);
}

ThoiGian ThoiGian::congThang(int soThang) const {
    int tongThang = (thang - 1) + soThang;
    int ktNm = nam + tongThang / 12;
    int ktTh = tongThang % 12 + 1;
    int maxNg = soNgayTrongThang(ktTh, ktNm);
    int ktNg = (ngay > maxNg) ? maxNg : ngay;
    return ThoiGian(ktNg, ktTh, ktNm, gio);
}

double ThoiGian::operator-(const ThoiGian& other) const {
    return static_cast<double>(this->tongGio() - other.tongGio());
}

bool ThoiGian::operator<(const ThoiGian& other) const {
    return this->tongGio() < other.tongGio();
}
