#ifndef THOIGIAN_H
#define THOIGIAN_H

class ThoiGian {
private:
    int ngay, thang, nam, gio;
public:
    ThoiGian(int ng = 1, int th = 1, int nm = 2026, int g = 0);
    static bool laNamNhuan(int y);
    static int soNgayTrongThang(int m, int y);
    static bool laNgayHopLe(int ng, int th, int nm, int g = 0);
    long long tongGio() const;
    ThoiGian congNgay(int soNgay) const;
    ThoiGian congThang(int soThang) const;
    double operator-(const ThoiGian& other) const;
    bool operator<(const ThoiGian& other) const;
};
#endif
