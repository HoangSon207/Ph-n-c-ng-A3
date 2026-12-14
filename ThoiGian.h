#ifndef THOIGIAN_H
#define THOIGIAN_H

class ThoiGian {
private:
    int ngay, thang, nam, gio;
public:
    ThoiGian(int ng = 1, int th = 1, int nm = 2026, int g = 0);
    static bool laNamNhuan(int y);
    static int soNgayTrongThang(int m, int y);
    long long tongGio() const;
    double operator-(const ThoiGian& other) const;
};
#endif
