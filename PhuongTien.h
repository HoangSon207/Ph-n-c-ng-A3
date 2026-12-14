#ifndef PHUONGTIEN_H
#define PHUONGTIEN_H

#include <string>
#include "KhachThue.h"

// Muc 1: Lop truu tuong PhuongTien
class PhuongTien {
protected:
    std::string maXe;
    std::string tenXe;
    double donGiaNgay;
    double tienCocMacDinh;
    bool dangThue;

public:
    PhuongTien(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh);
    virtual ~PhuongTien() = default;

    std::string getMaXe() const;
    std::string getTenXe() const;
    double getTienCocMacDinh() const;
    bool isDangThue() const;
    void setDangThue(bool trangThai);

    // Cac phuong thuc ao thuan tuy (Da hinh)
    virtual double giaThueNgay() const = 0;
    virtual bool dieuKienThue(const KhachThue& kh) const = 0;
    virtual std::string loaiXe() const = 0;

    virtual void hienThi() const;
};

// Nhanh XeDap (ke thua truc tiep PhuongTien)
class XeDap : public PhuongTien {
public:
    XeDap(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh);

    double giaThueNgay() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string loaiXe() const override;
    void hienThi() const override;
};

// Muc 2: Lop XeCoDongCo (ke thua PhuongTien)
class XeCoDongCo : public PhuongTien {
protected:
    std::string bienSo;
    std::string nhienLieu;

public:
    XeCoDongCo(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh,
               std::string bienSo, std::string nhienLieu);

    std::string getBienSo() const;
    std::string getNhienLieu() const;
    void hienThi() const override;
};

// Nhanh XeMay (ke thua XeCoDongCo)
class XeMay : public XeCoDongCo {
private:
    int dungTichXiLanh;

public:
    XeMay(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh,
          std::string bienSo, std::string nhienLieu, int dungTichXiLanh);

    double giaThueNgay() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string loaiXe() const override;
    void hienThi() const override;
};

// Muc 3: Lop OTo (mac dinh 4 cho, ke thua XeCoDongCo)
class OTo : public XeCoDongCo {
protected:
    int soChoNgoi;

public:
    OTo(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh,
        std::string bienSo, std::string nhienLieu, int soChoNgoi = 4);

    double giaThueNgay() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string loaiXe() const override;
    void hienThi() const override;
};

// Muc 4: Lop OTo7Cho (ke thua OTo)
class OTo7Cho : public OTo {
public:
    OTo7Cho(std::string maXe, std::string tenXe, double donGiaNgay, double tienCocMacDinh,
            std::string bienSo, std::string nhienLieu);

    double giaThueNgay() const override;
    std::string loaiXe() const override;
    void hienThi() const override;
};

#endif
