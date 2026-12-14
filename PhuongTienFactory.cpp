#include "PhuongTienFactory.h"

// Dua vao so loai xe nguoi dung chon (1..4) de tao dung doi tuong xe tuong ung
PhuongTien* PhuongTienFactory::taoPhuongTien(int loai, std::string ma, std::string ten, std::string bienSo) {
    if (loai == 1) return new XeDap(ma, ten);
    if (loai == 2) return new XeMay(ma, ten, bienSo);
    if (loai == 3) return new OTo(ma, ten, bienSo);
    if (loai == 4) return new OTo7Cho(ma, ten, bienSo);
    return nullptr;
}
