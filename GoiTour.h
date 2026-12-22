
#ifndef GOITOUR_H
#define GOITOUR_H

#include <memory>
#include <string>
#include <vector>
#include "ThanhPhanTour.h"

class GoiTour : public ThanhPhanTour {
private:
      std::vector<std::unique_ptr<ThanhPhanTour>> thanhPhan;

public:
    static const int NGUONG_GIAM_NHOM = 10;      // tu 10 khach tro len
    static constexpr double TY_LE_GIAM_NHOM = 0.05;

    GoiTour(const std::string& ma, const std::string& ten);

    static double tyLeGiamNhom(int soKhach);

    bool chuaMa(const std::string& maCanTim) const override;

    // Kiem tra co the them tp vao goi nay khong (khong thay doi gi)
    bool kiemTraThem(const ThanhPhanTour& tp, std::string& loi) const;

    // Chi chuyen quyen so huu khi them thanh cong
    bool themThanhPhan(std::unique_ptr<ThanhPhanTour>& tp, std::string& loi);

    double tinhGia() const override;                 // de quy
    double tinhGiaNhom(int soKhach) const;           // giam gia nhom o muc goi
    int thoiLuong() const override;                  // de quy: max cac thanh phan
    std::string moTa() const override;
    void inCay(int cap = 0) const override;

    bool rong() const;
};

#endif
