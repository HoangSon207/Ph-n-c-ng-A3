#ifndef UTILS_H
#define UTILS_H
#include <iostream>
#include <string>
#include <limits>

class Utils {
public:
    static int nhapSoNguyen(const std::string& thongBao, int min, int max) {
        int val;
        while (true) {
            std::cout << thongBao;
            if (std::cin >> val && val >= min && val <= max) {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return val;
            }
            std::cout << "[Loi] Vui long nhap so nguyen tu " << min << " den " << max << "!\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    static double nhapSoThuc(const std::string& thongBao, double min, double max) {
        double val;
        while (true) {
            std::cout << thongBao;
            if (std::cin >> val && val >= min && val <= max) {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return val;
            }
            std::cout << "[Loi] Vui long nhap so hop le tu " << min << " den " << max << "!\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    static std::string nhapChuoiKhongRong(const std::string& thongBao) {
        std::string s;
        while (true) {
            std::cout << thongBao;
            std::getline(std::cin, s);
            if (s.find_first_not_of(" \t\r\n") != std::string::npos) return s;
            std::cout << "[Loi] Khong duoc de trong, vui long nhap lai!\n";
        }
    }
};
#endif
