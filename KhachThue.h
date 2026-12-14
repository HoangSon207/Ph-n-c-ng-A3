#ifndef KHACHTHUE_H
#define KHACHTHUE_H
#include <string>

class KhachThue {
private:
    std::string maKH;
    std::string hoTen;
    int tuoi;
    std::string hangBangLai;
public:
    KhachThue() = default;
    KhachThue(std::string ma, std::string ten, int tuoi, std::string bangLai);
    std::string getMaKH() const;
    std::string getHoTen() const;
    int getTuoi() const;
    std::string getHangBangLai() const;
    void hienThi() const;
};
#endif
