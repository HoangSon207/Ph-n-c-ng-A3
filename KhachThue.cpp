#include "KhachThue.h"
#include <iostream>

// Khoi tao thong tin khach hang
KhachThue::KhachThue(std::string ma, std::string ten, int tuoi, std::string bangLai)
    : maKH(ma), hoTen(ten), tuoi(tuoi), hangBangLai(bangLai) {}

// Cac ham lay du lieu de kiem tra dieu kien thue xe
std::string KhachThue::getMaKH() const { return maKH; }
std::string KhachThue::getHoTen() const { return hoTen; }
int KhachThue::getTuoi() const { return tuoi; }
std::string KhachThue::getHangBangLai() const { return hangBangLai; }

void KhachThue::hienThi() const {
    std::cout << "KH: " << maKH << " | " << hoTen 
              << " | Tuoi: " << tuoi << " | Bang lai: " << hangBangLai << "\n";
}
