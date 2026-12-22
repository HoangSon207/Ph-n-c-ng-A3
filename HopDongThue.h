#ifndef HOPDONGTHUE_H
#define HOPDONGTHUE_H
#include <string>
#include "KhachThue.h"
#include "PhuongTien.h"
#include "ThoiGian.h"

class HopDongThue {
protected:
    std::string maHD;
    KhachThue khach;
    PhuongTien* xe;
    ThoiGian ngayBatDau;
    ThoiGian ngayDuKienTra;
    ThoiGian ngayThucTra;
    double phiHuHong;
    bool daTra;
public:
    HopDongThue(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt);
    virtual ~HopDongThue() = default;
    double tinhTong() const;
    virtual double tienThue() const = 0;
    virtual double phiPhat() const;
    virtual double tienCoc() const;
    std::string getMaHD() const { return maHD; }
    bool isDaTra() const { return daTra; }
    void setTraXe(ThoiGian thucTra, double huHong) { ngayThucTra = thucTra; phiHuHong = huHong; daTra = true; }
    PhuongTien* getXe() const { return xe; }
    ThoiGian getNgayBatDau() const { return ngayBatDau; }
    ThoiGian getNgayDuKienTra() const { return ngayDuKienTra; }
    double getPhiHuHong() const { return phiHuHong; }
};

class HopDongNgay : public HopDongThue {
public:
    HopDongNgay(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt);
    double tienThue() const override;
};

class HopDongThang : public HopDongThue {
private:
    int soThang;
public:
    HopDongThang(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt, int thang);
    double tienThue() const override;
};
#endif
