// Thanh vien 3 - Vu Cam Tu: lop KhachHang
#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <string>

class KhachHang {
private:
    std::string hoTen;
    std::string soDienThoai;
    std::string diaChi;

public:
    KhachHang(const std::string& hoTen, const std::string& sdt, const std::string& diaChi);

    // Kiem tra hop le: dung 10 chu so, bat dau bang 0
    static bool sdtHopLe(const std::string& sdt);

    std::string getHoTen() const;
    std::string getSoDienThoai() const;
    std::string getDiaChi() const;
};

#endif
