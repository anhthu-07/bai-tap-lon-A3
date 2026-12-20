// Thanh vien 3 - Vu Cam Tu: Factory khoi tao cac loai dich vu
#ifndef THANHPHANFACTORY_H
#define THANHPHANFACTORY_H

#include <memory>
#include <string>
#include "../1_NguyenAnhThu/ThanhPhanTour.h"

struct ThongTinDichVu {
    int loai = 0; // 1: VeMayBay, 2: KhachSan, 3: VeThamQuan, 4: VeXeKhach
    std::string ma;
    std::string ten;
    double gia = 0.0;
    int soDem = 0;
    std::string diemDi;
    std::string diemDen;
    std::string hangBay;
    std::string loaiPhong;
    std::string diaDiem;
    std::string nhaXe;
};

class ThanhPhanFactory {
public:
    // Tra ve nullptr neu loai khong hop le
    static std::unique_ptr<ThanhPhanTour> taoDichVu(const ThongTinDichVu& info);
};

#endif
