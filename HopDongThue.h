#ifndef HOPDONGTHUE_H
#define HOPDONGTHUE_H

#include <string>
#include "KhachThue.h"
#include "PhuongTien.h"
#include "ThoiGian.h"

// Lop truu tuong HopDongThue ap dung Template Method
class HopDongThue {
protected:
    std::string maHD;
    KhachThue khach;
    PhuongTien* xe; // Tro toi xe trong DoiXe (khong so huu)
    ThoiGian tgThue;
    ThoiGian tgDuKienTra;
    ThoiGian tgThucTra;
    double phiHuHong;
    bool daTraXe;

public:
    HopDongThue(std::string maHD, const KhachThue& khach, PhuongTien* xe,
                const ThoiGian& tgThue, const ThoiGian& tgDuKienTra);
    virtual ~HopDongThue() = default;

    std::string getMaHD() const;
    KhachThue getKhach() const;
    PhuongTien* getXe() const;
    ThoiGian getTgThue() const;
    ThoiGian getTgDuKienTra() const;
    bool isDaTraXe() const;

    void hoanTatTraXe(const ThoiGian& thucTra, double phiHuHong);

    // Template Method (khong ao): tinhTong() = tienThue() + phiPhat() + phiHuHong - tienCoc()
    double tinhTong() const;

    // Cac phuong thuc ao cho lop con ghi de
    virtual double tienThue() const = 0;
    virtual double phiPhat() const;
    virtual double tienCoc() const;
    virtual std::string loaiHopDong() const = 0;

    virtual void hienThi() const;
};

class HopDongNgay : public HopDongThue {
public:
    HopDongNgay(std::string maHD, const KhachThue& khach, PhuongTien* xe,
                const ThoiGian& tgThue, const ThoiGian& tgDuKienTra);

    double tienThue() const override;
    std::string loaiHopDong() const override;
};

class HopDongThang : public HopDongThue {
private:
    int soThang;
    double tyLeUuDai; // Mac dinh 0.8 (giam 20% so voi thue le 30 ngay)

public:
    HopDongThang(std::string maHD, const KhachThue& khach, PhuongTien* xe,
                 const ThoiGian& tgThue, int soThang, double tyLeUuDai = 0.8);

    double tienThue() const override;
    std::string loaiHopDong() const override;
};

#endif
