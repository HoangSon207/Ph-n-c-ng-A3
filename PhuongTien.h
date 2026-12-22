#ifndef PHUONGTIEN_H
#define PHUONGTIEN_H
#include <string>
#include "KhachThue.h"

class PhuongTien {
protected:
    std::string maXe;
    std::string tenXe;
    bool dangThue;
public:
    PhuongTien(std::string ma, std::string ten);
    virtual ~PhuongTien() = default;
    std::string getMaXe() const { return maXe; }
    std::string getTenXe() const { return tenXe; }
    bool isDangThue() const { return dangThue; }
    void setDangThue(bool tt) { dangThue = tt; }
    virtual double giaThueNgay() const = 0;
    virtual double getTienCoc() const = 0;
    virtual bool dieuKienThue(const KhachThue& kh) const = 0;
    virtual std::string getLoaiXe() const = 0;
    virtual void hienThi() const;
};

class XeDap : public PhuongTien {
public:
    XeDap(std::string ma, std::string ten);
    double giaThueNgay() const override;
    double getTienCoc() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string getLoaiXe() const override;
};

class XeCoDongCo : public PhuongTien {
protected:
    std::string bienSo;
public:
    XeCoDongCo(std::string ma, std::string ten, std::string bs);
    std::string getBienSo() const { return bienSo; }
    void hienThi() const override;
};

class XeMay : public XeCoDongCo {
public:
    XeMay(std::string ma, std::string ten, std::string bs);
    double giaThueNgay() const override;
    double getTienCoc() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string getLoaiXe() const override;
};

class OTo : public XeCoDongCo {
public:
    OTo(std::string ma, std::string ten, std::string bs);
    double giaThueNgay() const override;
    double getTienCoc() const override;
    bool dieuKienThue(const KhachThue& kh) const override;
    std::string getLoaiXe() const override;
};

class OTo7Cho : public OTo {
public:
    OTo7Cho(std::string ma, std::string ten, std::string bs);
    double giaThueNgay() const override;
    double getTienCoc() const override;
    std::string getLoaiXe() const override;
};
#endif
