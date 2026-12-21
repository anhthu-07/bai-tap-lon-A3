// Thanh vien 2 - Le Thi Thanh: lop DichVuVanChuyen
#ifndef DICHVUVANCHUYEN_H
#define DICHVUVANCHUYEN_H

#include <string>
#include "DichVu.h"

class DichVuVanChuyen : public DichVu {
protected:
    std::string diemDi;
    std::string diemDen;

    DichVuVanChuyen(const std::string& ma, const std::string& ten, double gia,
                    int soNgay, const std::string& diemDi, const std::string& diemDen);

    // Hanh vi chung cua moi dich vu van chuyen: mo ta tuyen duong
    std::string tuyenDuong() const;
};

#endif
