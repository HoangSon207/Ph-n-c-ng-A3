#ifndef PHUONGTIENFACTORY_H
#define PHUONGTIENFACTORY_H

#include <memory>
#include <string>
#include "PhuongTien.h"

class PhuongTienFactory {
public:
    // loai: 1 = Xe dap, 2 = Xe may, 3 = O to 4 cho, 4 = O to 7 cho
    static std::unique_ptr<PhuongTien> taoPhuongTien(
        int loai,
        const std::string& maXe,
        const std::string& tenXe,
        double donGia,
        double tienCoc,
        const std::string& bienSo = "",
        const std::string& nhienLieu = "",
        int dungTichXiLanh = 110
    );
};

#endif
