#ifndef DOIXE_H
#define DOIXE_H
#include <vector>
#include "PhuongTien.h"
#include "HopDongThue.h"

class DoiXe {
private:
    std::vector<PhuongTien*> danhSachXe;
    std::vector<HopDongThue*> danhSachHD;
public:
    DoiXe() = default;
    ~DoiXe();
    void themXe();
    void lapHopDong();
    void traXe();
    void hienThiXeDangThue() const;
    void hienThiXeSapDenHan() const;
    void thongKeDoanhThu() const;
};
#endif
