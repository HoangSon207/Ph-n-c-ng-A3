#ifndef DOIXE_H
#define DOIXE_H
#include <memory>
#include <vector>
#include "PhuongTien.h"
#include "HopDongThue.h"

class DoiXe {
private:
    std::vector<std::unique_ptr<PhuongTien>> danhSachXe;
    std::vector<std::unique_ptr<HopDongThue>> danhSachHD;
    static ThoiGian nhapThoiGian(const std::string& nhan);
public:
    DoiXe() = default;
    void themXe();
    void lapHopDong();
    void traXe();
    void hienThiXeDangThue() const;
    void hienThiXeSapDenHan() const;
    void thongKeDoanhThu() const;
};
#endif
