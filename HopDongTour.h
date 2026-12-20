// Thanh vien 4 - Nguyen Cam Tu: lop HopDongTour
#ifndef HOPDONGTOUR_H
#define HOPDONGTOUR_H

#include <ostream>
#include <string>
#include "../3_VuCamTu/KhachHang.h"
#include "../1_NguyenAnhThu/GoiTour.h"

class HopDongTour {
private:
    std::string maHopDong;
    KhachHang khachHang;
    std::string maTour;
    std::string tenTour;
    int soKhach;
    int thoiLuongNgay;
    double donGia;
    double giamGia;
    double thanhTien;

public:
    HopDongTour(const std::string& maHD, const KhachHang& kh,
                const std::string& maTour, const std::string& tenTour,
                int soKhach, const GoiTour& goi);

    friend std::ostream& operator<<(std::ostream& os, const HopDongTour& hd);
};

#endif
