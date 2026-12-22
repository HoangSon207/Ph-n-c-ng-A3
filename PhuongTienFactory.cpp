#include "PhuongTienFactory.h"

// Dua vao so loai xe nguoi dung chon (1..4) de tao dung doi tuong xe tuong ung
std::unique_ptr<PhuongTien> PhuongTienFactory::taoPhuongTien(
    int loai, std::string ma, std::string ten, std::string bienSo) {
    if (loai == 1) return std::make_unique<XeDap>(ma, ten);
    if (loai == 2) return std::make_unique<XeMay>(ma, ten, bienSo);
    if (loai == 3) return std::make_unique<OTo>(ma, ten, bienSo);
    if (loai == 4) return std::make_unique<OTo7Cho>(ma, ten, bienSo);
    return nullptr;
}
