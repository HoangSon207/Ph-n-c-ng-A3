#ifndef PHUONGTIENFACTORY_H
#define PHUONGTIENFACTORY_H
#include <string>
#include "PhuongTien.h"

class PhuongTienFactory {
public:
    static PhuongTien* taoPhuongTien(int loai, std::string ma, std::string ten, std::string bienSo);
};
#endif
