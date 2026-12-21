#ifndef NHAPLIEU_H
#define NHAPLIEU_H

#include <string>

class NhapLieu {
public:
    static std::string nhapChuoi(const std::string& thongBao);
    static int nhapSoNguyen(const std::string& thongBao, int minVal, int maxVal);
    static double nhapSoThuc(const std::string& thongBao, double minVal);
    static std::string nhapSoDienThoai();
};

#endif
