#ifndef KHACHTHUE_H
#define KHACHTHUE_H

#include <string>

class KhachThue {
private:
    std::string maKH;
    std::string hoTen;
    std::string soDT;
    int tuoi;
    std::string hangBangLai; // Vi du: "Khong", "A1", "A2", "B"

public:
    KhachThue(std::string maKH = "", std::string hoTen = "",
              std::string soDT = "", int tuoi = 18, std::string hangBangLai = "Khong");

    std::string getMaKH() const;
    std::string getHoTen() const;
    std::string getSoDT() const;
    int getTuoi() const;
    std::string getHangBangLai() const;

    void hienThi() const;
};

#endif
