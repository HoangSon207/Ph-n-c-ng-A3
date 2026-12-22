#include "DoiXe.h"
#include "PhuongTienFactory.h"
#include "Utils.h"
#include <iomanip>
#include <iostream>
#include <map>

ThoiGian DoiXe::nhapThoiGian(const std::string& nhan) {
    while (true) {
        int ng = Utils::nhapSoNguyen("Ngay " + nhan + " (1-31): ", 1, 31);
        int th = Utils::nhapSoNguyen("Thang " + nhan + " (1-12): ", 1, 12);
        int nm = Utils::nhapSoNguyen("Nam " + nhan + ": ", 2020, 2100);
        int g = Utils::nhapSoNguyen("Gio " + nhan + " (0-23): ", 0, 23);
        if (ThoiGian::laNgayHopLe(ng, th, nm, g)) {
            return ThoiGian(ng, th, nm, g);
        }
        std::cout << "[Loi] Ngay " << ng << "/" << th << "/" << nm
                  << " khong ton tai trong lich! Vui long nhap lai.\n";
    }
}

// Them xe moi vao cua hang
void DoiXe::themXe() {
    int loai = Utils::nhapSoNguyen("Loai xe (1:Xe dap, 2:Xe may, 3:O to 4 cho, 4:O to 7 cho): ", 1, 4);
    std::string ma = Utils::nhapChuoiKhongRong("Nhap ma xe: ");

    for (const auto& xe : danhSachXe) {
        if (xe->getMaXe() == ma) {
            std::cout << "[Loi] Ma xe '" << ma << "' da ton tai!\n";
            return;
        }
    }

    std::string ten = Utils::nhapChuoiKhongRong("Nhap ten xe: ");
    std::string bs = (loai == 1) ? "Khong co" : Utils::nhapChuoiKhongRong("Nhap bien so: ");

    auto xeMoi = PhuongTienFactory::taoPhuongTien(loai, ma, ten, bs);
    if (xeMoi != nullptr) {
        danhSachXe.push_back(std::move(xeMoi));
        std::cout << "-> Them xe thanh cong!\n";
    }
}

// Lap hop dong thue xe
void DoiXe::lapHopDong() {
    std::string maXe = Utils::nhapChuoiKhongRong("Nhap ma xe muon thue: ");
    PhuongTien* xeChon = nullptr;
    for (const auto& xe : danhSachXe) {
        if (xe->getMaXe() == maXe) {
            xeChon = xe.get();
            break;
        }
    }
    if (!xeChon || xeChon->isDangThue()) {
        std::cout << "[Loi] Xe khong ton tai hoac dang co nguoi thue!\n";
        return;
    }

    std::string maKH = Utils::nhapChuoiKhongRong("Ma khach hang: ");
    std::string tenKH = Utils::nhapChuoiKhongRong("Ho ten khach: ");
    int tuoi = Utils::nhapSoNguyen("Tuoi khach: ", 1, 100);
    std::string bl = Utils::nhapChuoiKhongRong("Hang bang lai (Khong/A/A1/B): ");
    KhachThue kh(maKH, tenKH, tuoi, bl);

    if (!xeChon->dieuKienThue(kh)) {
        std::cout << "[Loi] Khach khong du dieu kien tuoi hoac bang lai cho loai xe nay!\n";
        return;
    }

    std::string maHD = Utils::nhapChuoiKhongRong("Nhap ma hop dong: ");
    for (const auto& hd : danhSachHD) {
        if (hd->getMaHD() == maHD) {
            std::cout << "[Loi] Ma hop dong '" << maHD << "' da ton tai!\n";
            return;
        }
    }

    int loaiHD = Utils::nhapSoNguyen("Hinh thuc thue (1: Theo ngay, 2: Theo thang): ", 1, 2);
    ThoiGian bd = nhapThoiGian("bat dau");

    if (loaiHD == 1) {
        int soNgay = Utils::nhapSoNguyen("So ngay thue: ", 1, 365);
        ThoiGian kt = bd.congNgay(soNgay);
        danhSachHD.push_back(std::make_unique<HopDongNgay>(maHD, kh, xeChon, bd, kt));
    } else {
        int soThang = Utils::nhapSoNguyen("So thang thue: ", 1, 24);
        ThoiGian kt = bd.congThang(soThang);
        danhSachHD.push_back(std::make_unique<HopDongThang>(maHD, kh, xeChon, bd, kt, soThang));
    }
    xeChon->setDangThue(true);

    std::ios_base::fmtflags flags = std::cout.flags();
    std::cout << std::fixed << std::setprecision(0)
              << "-> Lap hop dong thanh cong! Tien coc: " << xeChon->getTienCoc() << " VND\n";
    std::cout.flags(flags);
}

// Tra xe va tinh tien
void DoiXe::traXe() {
    std::string maHD = Utils::nhapChuoiKhongRong("Nhap ma hop dong can tra xe: ");
    for (const auto& hd : danhSachHD) {
        if (hd->getMaHD() == maHD && !hd->isDaTra()) {
            ThoiGian thucTra = nhapThoiGian("tra thuc te");
            if (thucTra < hd->getNgayBatDau()) {
                std::cout << "[Loi] Thoi gian tra thuc te khong duoc truoc thoi gian bat dau thue!\n";
                return;
            }
            double huHong = Utils::nhapSoThuc("Phi hu hong (nhap 0 neu khong co): ", 0, 1000000000);

            hd->setTraXe(thucTra, huHong);
            hd->getXe()->setDangThue(false);

            double tong = hd->tinhTong();
            std::ios_base::fmtflags flags = std::cout.flags();
            std::cout << std::fixed << std::setprecision(0);
            if (tong < 0) {
                std::cout << "-> Tra xe thanh cong! Hoan lai tien coc cho khach: "
                          << (-tong) << " VND\n";
            } else {
                std::cout << "-> Tra xe thanh cong! Tong tien khach can thanh toan them (da tru coc): "
                          << tong << " VND\n";
            }
            std::cout.flags(flags);
            return;
        }
    }
    std::cout << "[Loi] Khong tim thay hop dong chua thanh toan!\n";
}

// Danh sach xe dang cho thue
void DoiXe::hienThiXeDangThue() const {
    std::cout << "--- DANH SACH XE DANG CHO THUE ---\n";
    bool coXe = false;
    for (const auto& xe : danhSachXe) {
        if (xe->isDangThue()) {
            xe->hienThi();
            coXe = true;
        }
    }
    if (!coXe) {
        std::cout << "Hien khong co xe nao dang duoc thue.\n";
    }
}

// Xe sap den han tra (trong vong 24h toi)
void DoiXe::hienThiXeSapDenHan() const {
    ThoiGian hienTai = nhapThoiGian("hien tai");
    std::cout << "--- XE SAP DEN HAN TRA (CON DUOI 24 GIO) ---\n";
    bool coXe = false;
    for (const auto& hd : danhSachHD) {
        if (!hd->isDaTra()) {
            double conLai = hd->getNgayDuKienTra() - hienTai;
            if (conLai >= 0 && conLai <= 24) {
                hd->getXe()->hienThi();
                coXe = true;
            }
        }
    }
    if (!coXe) {
        std::cout << "Khong co xe nao sap den han tra trong 24 gio toi.\n";
    }
}

// Thong ke doanh thu theo loai xe
void DoiXe::thongKeDoanhThu() const {
    std::map<std::string, double> doanhThu = {
        {"Xe dap", 0},
        {"Xe may", 0},
        {"O to 4 cho", 0},
        {"O to 7 cho", 0}
    };
    for (const auto& hd : danhSachHD) {
        if (hd->isDaTra()) {
            double thu = hd->tienThue() + hd->phiPhat() + hd->getPhiHuHong();
            doanhThu[hd->getXe()->getLoaiXe()] += thu;
        }
    }
    std::ios_base::fmtflags flags = std::cout.flags();
    std::cout << std::fixed << std::setprecision(0)
              << "--- DOANH THU THEO LOAI XE ---\n"
              << "1. Xe dap:     " << doanhThu["Xe dap"] << " VND\n"
              << "2. Xe may:     " << doanhThu["Xe may"] << " VND\n"
              << "3. O to 4 cho: " << doanhThu["O to 4 cho"] << " VND\n"
              << "4. O to 7 cho: " << doanhThu["O to 7 cho"] << " VND\n";
    std::cout.flags(flags);
}
