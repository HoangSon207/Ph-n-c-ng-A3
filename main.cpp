#include "DoiXe.h"
#include "Utils.h"
#include <iostream>

int main() {
    try {
        DoiXe cuaHang;
        while (true) {
            std::cout << "\n HE THONG QUAN LY CHO THUE XE\n"
                      << "1. Them xe moi\n"
                      << "2. Lap hop dong thue xe\n"
                      << "3. Tra xe va tinh tien\n"
                      << "4. Danh sach xe dang cho thue\n"
                      << "5. Danh sach xe sap den han tra\n"
                      << "6. Thong ke doanh thu theo loai xe\n"
                      << "0. Thoat chuong trinh\n";

            int chon = Utils::nhapSoNguyen("Nhap lua chon cua ban (0-6): ", 0, 6);
            if (chon == 0) {
                std::cout << "Da thoat chuong trinh!\n";
                break;
            }
            if (chon == 1) cuaHang.themXe();
            else if (chon == 2) cuaHang.lapHopDong();
            else if (chon == 3) cuaHang.traXe();
            else if (chon == 4) cuaHang.hienThiXeDangThue();
            else if (chon == 5) cuaHang.hienThiXeSapDenHan();
            else if (chon == 6) cuaHang.thongKeDoanhThu();
        }
    } catch (const std::exception& e) {
        std::cout << "\n[Thong bao] " << e.what() << "\n";
    }
    return 0;
}
