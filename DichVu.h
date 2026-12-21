// Thanh vien 2 - Le Thi Thanh: lop DichVu (la cua cay Composite)
#ifndef DICHVU_H
#define DICHVU_H

#include <string>
#include "../1_NguyenAnhThu/ThanhPhanTour.h"

class DichVu : public ThanhPhanTour {
protected:
    double gia;
    int soNgay;

    DichVu(const std::string& ma, const std::string& ten, double gia, int soNgay);
    void inDongLa(int cap) const;   // goi moTa() ao do lop con dinh nghia

public:
    double tinhGia() const override;
    int thoiLuong() const override;
    void inCay(int cap = 0) const override;
};

#endif
