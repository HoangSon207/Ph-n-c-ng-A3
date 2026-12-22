#ifndef PHUONGTIENFACTORY_H
#define PHUONGTIENFACTORY_H
#include <memory>
#include <string>
#include "PhuongTien.h"

class PhuongTienFactory {
public:
    static std::unique_ptr<PhuongTien> taoPhuongTien(
        int loai, std::string ma, std::string ten, std::string bienSo);
};
#endif
