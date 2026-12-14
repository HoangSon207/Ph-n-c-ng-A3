#include "HopDongThue.h"
#include <cmath>

HopDongThue::HopDongThue(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt)
    : maHD(ma), khach(kh), xe(pt), ngayBatDau(bd), ngayDuKienTra(kt), 
      ngayThucTra(kt), phiHuHong(0), daTra(false) {}

// TEMPLATE METHOD (ham khong ao): Co dinh cong thuc tinh tong tien thanh toan
double HopDongThue::tinhTong() const {
    return tienThue() + phiPhat() + phiHuHong - tienCoc();
}

// Phat tra muon: moi gio muon phat 10% gia thue 1 ngay
double HopDongThue::phiPhat() const {
    double gioMuon = ngayThucTra - ngayDuKienTra;
    if (gioMuon <= 0) return 0;
    return gioMuon * 0.10 * xe->giaThueNgay();
}

double HopDongThue::tienCoc() const {
    return xe->getTienCoc();
}

// Hop dong thue theo ngay: tinh so ngay thue (lam tron len) * don gia ngay
HopDongNgay::HopDongNgay(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt)
    : HopDongThue(ma, kh, pt, bd, kt) {}

double HopDongNgay::tienThue() const {
    double gioThue = ngayDuKienTra - ngayBatDau;
    int soNgay = (gioThue <= 0) ? 1 : static_cast<int>(std::ceil(gioThue / 24.0));
    return soNgay * xe->giaThueNgay();
}

// Hop dong thue theo thang: giam 20% uu dai so voi gia thue le
HopDongThang::HopDongThang(std::string ma, KhachThue kh, PhuongTien* pt, ThoiGian bd, ThoiGian kt, int thang)
    : HopDongThue(ma, kh, pt, bd, kt), soThang(thang) {}

double HopDongThang::tienThue() const {
    return soThang * 30 * xe->giaThueNgay() * 0.8;
}
