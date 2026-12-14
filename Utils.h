#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <string>
#include <limits>

namespace Utils {
    inline int nhapSoNguyen(const std::string& thongBao, int minVal, int maxVal) {
        std::string line;
        while (true) {
            std::cout << thongBao;
            if (!std::getline(std::cin, line)) {
                std::cin.clear();
                continue;
            }
            if (line.empty()) {
                std::cout << "[Loi] Khong duoc de trong! Vui long nhap lai.\n";
                continue;
            }
            try {
                size_t pos = 0;
                int val = std::stoi(line, &pos);
                if (pos != line.length()) {
                    std::cout << "[Loi] Vui long chi nhap so nguyen hop le!\n";
                    continue;
                }
                if (val < minVal || val > maxVal) {
                    std::cout << "[Loi] Gia tri phai nam trong khoang [" << minVal << " - " << maxVal << "]!\n";
                    continue;
                }
                return val;
            } catch (...) {
                std::cout << "[Loi] Nhap sai kieu du lieu! Vui long nhap so nguyen.\n";
            }
        }
    }

    inline double nhapSoThuc(const std::string& thongBao, double minVal, double maxVal) {
        std::string line;
        while (true) {
            std::cout << thongBao;
            if (!std::getline(std::cin, line)) {
                std::cin.clear();
                continue;
            }
            if (line.empty()) {
                std::cout << "[Loi] Khong duoc de trong! Vui long nhap lai.\n";
                continue;
            }
            try {
                size_t pos = 0;
                double val = std::stod(line, &pos);
                if (pos != line.length()) {
                    std::cout << "[Loi] Vui long chi nhap so thuc hop le!\n";
                    continue;
                }
                if (val < minVal || val > maxVal) {
                    std::cout << "[Loi] Gia tri phai nam trong khoang [" << minVal << " - " << maxVal << "]!\n";
                    continue;
                }
                return val;
            } catch (...) {
                std::cout << "[Loi] Nhap sai kieu du lieu! Vui long nhap so.\n";
            }
        }
    }

    inline std::string nhapChuoi(const std::string& thongBao) {
        std::string line;
        while (true) {
            std::cout << thongBao;
            std::getline(std::cin, line);
            if (line.empty()) {
                std::cout << "[Loi] Khong duoc de trong! Vui long nhap lai.\n";
                continue;
            }
            return line;
        }
    }
}

#endif
