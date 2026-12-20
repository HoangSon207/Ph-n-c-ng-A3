#include "DoiXe.h"
#include "PhuongTienFactory.h"
#include "Utils.h"
#include <iostream>

// Ham phu tinh so ngay trong thang (co xu ly nam nhuan)
static int soNgayCuaThang(int th, int nm) {
    if (th == 2) {
        bool nhuan = (nm % 4 == 0 && nm % 100 != 0) || (nm % 400 == 0);
        return nhuan ? 29 : 28;
    }
    if (th == 4 || th == 6 || th == 9 || th == 11) return 30;
    return 31;
}

DoiXe::~DoiXe() {
    for (auto hd : danhSachHD) delete hd;
    for (auto xe : danhSachXe) delete xe;
}

// Chuc nang 1: Them xe moi vao cua hang
void DoiXe::themXe() {
    int loai = Utils::nhapSoNguyen("Loai xe (1:Xe dap, 2:Xe may, 3:O to 4 cho, 4:O to 7 cho): ", 1, 4);
    std::string ma = Utils::nhapChuoiKhongRong("Nhap ma xe: ");

    // Kiem tra trung ma xe
    for (auto xe : danhSachXe) {
        if (xe->getMaXe() == ma) {
            std::cout << "[Loi] Ma xe '" << ma << "' da ton tai!\n";
            return;
        }
    }

    std::string ten = Utils::nhapChuoiKhongRong("Nhap ten xe: ");
    std::string bs = (loai == 1) ? "Khong co" : Utils::nhapChuoiKhongRong("Nhap bien so: ");

    PhuongTien* xeMoi = PhuongTienFactory::taoPhuongTien(loai, ma, ten, bs);
    if (xeMoi != nullptr) {
        danhSachXe.push_back(xeMoi);
        std::cout << "-> Them xe thanh cong!\n";
    }
}

// Chuc nang 2: Lap hop dong thue xe
void DoiXe::lapHopDong() {
    std::string maXe = Utils::nhapChuoiKhongRong("Nhap ma xe muon thue: ");
    PhuongTien* xeChon = nullptr;
    for (auto xe : danhSachXe) {
        if (xe->getMaXe() == maXe) { xeChon = xe; break; }
    }
    if (!xeChon || xeChon->isDangThue()) {
        std::cout << "[Loi] Xe khong ton tai hoac dang co nguoi thue!\n";
        return;
    }

    std::string maKH = Utils::nhapChuoiKhongRong("Ma khach hang: ");
    std::string tenKH = Utils::nhapChuoiKhongRong("Ho ten khach: ");
    int tuoi = Utils::nhapSoNguyen("Tuoi khach: ", 1, 100);
    std::string bl = Utils::nhapChuoiKhongRong("Hang bang lai (Khong/A1/A2/B): ");
    KhachThue kh(maKH, tenKH, tuoi, bl);

    // Kiem tra dieu kien thue da hinh theo tung loai xe
    if (!xeChon->dieuKienThue(kh)) {
        std::cout << "[Loi] Khach khong du dieu kien tuoi hoac bang lai cho loai xe nay!\n";
        return;
    }

    std::string maHD = Utils::nhapChuoiKhongRong("Nhap ma hop dong: ");
    int loaiHD = Utils::nhapSoNguyen("Hinh thuc thue (1: Theo ngay, 2: Theo thang): ", 1, 2);
    int ng = Utils::nhapSoNguyen("Ngay bat dau (1-31): ", 1, 31);
    int th = Utils::nhapSoNguyen("Thang bat dau (1-12): ", 1, 12);
    int nm = Utils::nhapSoNguyen("Nam bat dau: ", 2020, 2100);
    int g = Utils::nhapSoNguyen("Gio bat dau (0-23): ", 0, 23);
    ThoiGian bd(ng, th, nm, g);

    if (loaiHD == 1) {
        int soNgay = Utils::nhapSoNguyen("So ngay thue: ", 1, 365);
        int ktNg = ng + soNgay;
        int ktTh = th;
        int ktNm = nm;
        while (ktNg > soNgayCuaThang(ktTh, ktNm)) {
            ktNg -= soNgayCuaThang(ktTh, ktNm);
            ktTh++;
if (ktTh > 12) {
                ktTh = 1;
                ktNm++;
            }
        }
        ThoiGian kt(ktNg, ktTh, ktNm, g);
        danhSachHD.push_back(new HopDongNgay(maHD, kh, xeChon, bd, kt));
    } else {
        int soThang = Utils::nhapSoNguyen("So thang thue: ", 1, 24);
        int tongThang = (th - 1) + soThang;
        int ktNm = nm + tongThang / 12;
        int ktTh = tongThang % 12 + 1;
        int maxNg = soNgayCuaThang(ktTh, ktNm);
        int ktNg = (ng > maxNg) ? maxNg : ng;
        ThoiGian kt(ktNg, ktTh, ktNm, g);
        danhSachHD.push_back(new HopDongThang(maHD, kh, xeChon, bd, kt, soThang));
    }
    xeChon->setDangThue(true);
    std::cout << "-> Lap hop dong thanh cong! Tien coc: " << xeChon->getTienCoc() << " VND\n";
}

// Chuc nang 3: Tra xe va tinh tien
void DoiXe::traXe() {
    std::string maHD = Utils::nhapChuoiKhongRong("Nhap ma hop dong can tra xe: ");
    for (auto hd : danhSachHD) {
        if (hd->getMaHD() == maHD && !hd->isDaTra()) {
            int ng = Utils::nhapSoNguyen("Ngay tra thuc te: ", 1, 31);
            int th = Utils::nhapSoNguyen("Thang tra thuc te: ", 1, 12);
            int nm = Utils::nhapSoNguyen("Nam tra thuc te: ", 2020, 2100);
            int g = Utils::nhapSoNguyen("Gio tra thuc te (0-23): ", 0, 23);
            double huHong = Utils::nhapSoThuc("Phi hu hong (nhap 0 neu khong co): ", 0, 1000000000);

            hd->setTraXe(ThoiGian(ng, th, nm, g), huHong);
            hd->getXe()->setDangThue(false);
            std::cout << "-> Tong tien khach can thanh toan (da tru coc): " << hd->tinhTong() << " VND\n";
            return;
        }
    }
    std::cout << "[Loi] Khong tim thay hop dong chua thanh toan!\n";
}

// Chuc nang 4: Danh sach xe dang cho thue
void DoiXe::hienThiXeDangThue() const {
    std::cout << "--- DANH SACH XE DANG CHO THUE ---\n";
    for (auto xe : danhSachXe) {
        if (xe->isDangThue()) xe->hienThi();
    }
}

// Chuc nang 5: Xe sap den han tra (trong vong 24h toi)
void DoiXe::hienThiXeSapDenHan() const {
    int ng = Utils::nhapSoNguyen("Nhap ngay hien tai: ", 1, 31);
    int th = Utils::nhapSoNguyen("Nhap thang hien tai: ", 1, 12);
    int nm = Utils::nhapSoNguyen("Nhap nam hien tai: ", 2020, 2100);
    int g = Utils::nhapSoNguyen("Nhap gio hien tai (0-23): ", 0, 23);
    ThoiGian hienTai(ng, th, nm, g);

    std::cout << "--- XE SAP DEN HAN TRA (CON DUOI 24 GIO) ---\n";
    for (auto hd : danhSachHD) {
        if (!hd->isDaTra()) {
            double conLai = hd->getNgayDuKienTra() - hienTai;
            if (conLai >= 0 && conLai <= 24) {
                hd->getXe()->hienThi();
            }
        }
    }
}

// Chuc nang 6: Thong ke doanh thu theo loai xe
void DoiXe::thongKeDoanhThu() const {
    double dtXeDap = 0, dtXeMay = 0, dtOTo4 = 0, dtOTo7 = 0;
    for (auto hd : danhSachHD) {
        if (hd->isDaTra()) {
            double thu = hd->tienThue() + hd->phiPhat() + hd->getPhiHuHong();
            std::string loai = hd->getXe()->getLoaiXe();
if (loai == "Xe dap") dtXeDap += thu;
            else if (loai == "Xe may") dtXeMay += thu;
            else if (loai == "O to 4 cho") dtOTo4 += thu;
            else if (loai == "O to 7 cho") dtOTo7 += thu;
        }
    }
    std::cout << "--- DOANH THU THEO LOAI XE ---\n"
              << "1. Xe dap:    " << dtXeDap << " VND\n"
              << "2. Xe may:    " << dtXeMay << " VND\n"
              << "3. O to 4 cho:" << dtOTo4 << " VND\n"
              << "4. O to 7 cho:" << dtOTo7 << " VND\n";
}
