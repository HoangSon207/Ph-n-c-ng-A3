#ifndef THOIGIAN_H
#define THOIGIAN_H

#include <string>

class ThoiGian {
private:
    int ngay;
    int thang;
    int nam;
    int gio;

public:
    ThoiGian(int ngay = 1, int thang = 1, int nam = 2026, int gio = 0);

    int getNgay() const;
    int getThang() const;
    int getNam() const;
    int getGio() const;

    static bool laNamNhuan(int nam);
    static int soNgayTrongThang(int thang, int nam);

    // Quy doi moc thoi gian ra tong so gio tinh tu 01/01/2000 00:00
    long long tongGio() const;

    // Nap chong toan tu tru (tra ve chenh lech so gio) va so sanh
    long long operator-(const ThoiGian& other) const;
    bool operator<(const ThoiGian& other) const;
    bool operator<=(const ThoiGian& other) const;

    std::string toString() const;
    static ThoiGian nhapThoiGian(const std::string& tieuDe);
};

#endif
