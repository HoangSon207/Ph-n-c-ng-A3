#ifndef UTILS_H
#define UTILS_H
#include <iostream>
#include <string>
#include <stdexcept>

class Utils {
private:
    static std::string trim(const std::string& s) {
        size_t start = s.find_first_not_of(" \t\r\n");
        if (start == std::string::npos) return "";
        size_t end = s.find_last_not_of(" \t\r\n");
        return s.substr(start, end - start + 1);
    }

public:
    static int nhapSoNguyen(const std::string& thongBao, int min, int max) {
        std::string line;
        while (true) {
            std::cout << thongBao;
            if (!std::getline(std::cin, line)) {
                throw std::runtime_error("Ket thuc luong nhap!");
            }
            std::string s = trim(line);
            if (s.empty()) {
                std::cout << "[Loi] Khong duoc de trong, vui long nhap so nguyen tu "
                          << min << " den " << max << "!\n";
                continue;
            }
            try {
                size_t pos = 0;
                int val = std::stoi(s, &pos);
                if (pos == s.size() && val >= min && val <= max) {
                    return val;
                }
            } catch (...) {
            }
            std::cout << "[Loi] Vui long nhap so nguyen tu " << min << " den " << max << "!\n";
        }
    }

    static double nhapSoThuc(const std::string& thongBao, double min, double max) {
        std::string line;
        while (true) {
            std::cout << thongBao;
            if (!std::getline(std::cin, line)) {
                throw std::runtime_error("Ket thuc luong nhap!");
            }
            std::string s = trim(line);
            if (s.empty()) {
                std::cout << "[Loi] Khong duoc de trong, vui long nhap so hop le tu "
                          << min << " den " << max << "!\n";
                continue;
            }
            try {
                size_t pos = 0;
                double val = std::stod(s, &pos);
                if (pos == s.size() && val >= min && val <= max) {
                    return val;
                }
            } catch (...) {
            }
            std::cout << "[Loi] Vui long nhap so hop le tu " << min << " den " << max << "!\n";
        }
    }

    static std::string nhapChuoiKhongRong(const std::string& thongBao) {
        std::string s;
        while (true) {
            std::cout << thongBao;
            if (!std::getline(std::cin, s)) {
                throw std::runtime_error("Ket thuc luong nhap!");
            }
            std::string trimmed = trim(s);
            if (!trimmed.empty()) return trimmed;
            std::cout << "[Loi] Khong duoc de trong, vui long nhap lai!\n";
        }
    }
};
#endif
