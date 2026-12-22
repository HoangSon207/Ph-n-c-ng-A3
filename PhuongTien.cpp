#include "PhuongTien.h"
#include <iostream>
#include <iomanip>
#include <cctype>

static std::string toUpper(std::string s) {
    for (char& c : s) {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
    return s;
}

// Lop goc PhuongTien
PhuongTien::PhuongTien(std::string ma, std::string ten)
    : maXe(ma), tenXe(ten), dangThue(false) {}

void PhuongTien::hienThi() const {
    std::ios_base::fmtflags flags = std::cout.flags();
    std::cout << std::fixed << std::setprecision(0)
              << "[" << getLoaiXe() << "] Ma: " << maXe << " | Ten: " << tenXe
              << " | Gia/ngay: " << giaThueNgay() << " | Coc: " << getTienCoc()
              << " | Trang thai: " << (dangThue ? "Dang thue" : "San sang") << "\n";
    std::cout.flags(flags);
}

// Xe dap: Khong can bang lai, khong gioi han tuoi
XeDap::XeDap(std::string ma, std::string ten) : PhuongTien(ma, ten) {}
double XeDap::giaThueNgay() const { return 50000; }
double XeDap::getTienCoc() const { return 200000; }
bool XeDap::dieuKienThue(const KhachThue&) const { return true; }
std::string XeDap::getLoaiXe() const { return "Xe dap"; }

// Lop trung gian Xe co dong co (co them bien so)
XeCoDongCo::XeCoDongCo(std::string ma, std::string ten, std::string bs)
    : PhuongTien(ma, ten), bienSo(bs) {}

void XeCoDongCo::hienThi() const {
    std::ios_base::fmtflags flags = std::cout.flags();
    std::cout << std::fixed << std::setprecision(0)
              << "[" << getLoaiXe() << "] Ma: " << maXe << " | Ten: " << tenXe
              << " | Bien so: " << bienSo
              << " | Gia/ngay: " << giaThueNgay() << " | Coc: " << getTienCoc()
              << " | Trang thai: " << (dangThue ? "Dang thue" : "San sang") << "\n";
    std::cout.flags(flags);
}

//Xe may: Tu 18 tuoi tro len, co bang A, A1 hoac B
XeMay::XeMay(std::string ma, std::string ten, std::string bs) : XeCoDongCo(ma, ten, bs) {}
double XeMay::giaThueNgay() const { return 150000; }
double XeMay::getTienCoc() const { return 1000000; }
bool XeMay::dieuKienThue(const KhachThue& kh) const {
    std::string bl = toUpper(kh.getHangBangLai());
    return kh.getTuoi() >= 18 && (bl == "A" || bl == "A1" || bl == "B");
}
std::string XeMay::getLoaiXe() const { return "Xe may"; }

// O to 4 cho: Tu 21 tuoi tro len, bat buoc co bang B
OTo::OTo(std::string ma, std::string ten, std::string bs) : XeCoDongCo(ma, ten, bs) {}
double OTo::giaThueNgay() const { return 800000; }
double OTo::getTienCoc() const { return 5000000; }
bool OTo::dieuKienThue(const KhachThue& kh) const {
    std::string bl = toUpper(kh.getHangBangLai());
    return kh.getTuoi() >= 21 && bl == "B";
}
std::string OTo::getLoaiXe() const { return "O to 4 cho"; }

// O to 7 cho: Ke thua tu OTo (giu nguyen dieu kien bang B, >= 21 tuoi), gia cao hon
OTo7Cho::OTo7Cho(std::string ma, std::string ten, std::string bs) : OTo(ma, ten, bs) {}
double OTo7Cho::giaThueNgay() const { return 1100000; }
double OTo7Cho::getTienCoc() const { return 7000000; }
std::string OTo7Cho::getLoaiXe() const { return "O to 7 cho"; }
