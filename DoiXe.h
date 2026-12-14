#ifndef DOIXE_H
#define DOIXE_H

#include <vector>
#include <memory>
#include <string>
#include "PhuongTien.h"
#include "HopDongThue.h"

class DoiXe {
private:
    std::vector<std::unique_ptr<PhuongTien>> dsXe;
    std::vector<std::unique_ptr<HopDongThue>> dsHopDong;

    PhuongTien* timXeTheoMa(const std::string& maXe) const;
    void khoiTaoDuLieuMau();

public:
    DoiXe();

    // 6 chuc nang menu theo yeu cau de bai
    void themXe();
    void lapHopDongThue();
    void traXeVaTinhTien();
    void hienThiXeDangChoThue() const;
    void hienThiXeSapDenHanTra() const;
    void thongKeDoanhThuTheoLoaiXe() const;

    void hienThiTatCaXe() const;
};

#endif
