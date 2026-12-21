// Thanh vien 2 - Le Thi Thanh: lop KhachSan
#ifndef KHACHSAN_H
#define KHACHSAN_H

#include <string>
#include "DichVu.h"

class KhachSan : public DichVu {
private:
    std::string hangPhong;
    int soDem;

public:
    // Thoi luong tinh theo NGAY: n dem tuong ung n+1 ngay (vd 3 dem = 4 ngay, tour 4N3D)
    KhachSan(const std::string& ma, const std::string& ten, double giaMoiDem,
             int soDem, const std::string& hangPhong);

    std::string moTa() const override;
};

#endif
