#include "KhachHang.h"
#include <cctype>

KhachHang::KhachHang(const std::string& hoTen, const std::string& sdt,
                     const std::string& diaChi)
    : hoTen(hoTen), soDienThoai(sdt), diaChi(diaChi) {}

bool KhachHang::sdtHopLe(const std::string& sdt) {
    if (sdt.length() != 10 || sdt[0] != '0') return false;
    for (size_t i = 0; i < sdt.length(); ++i) {
        if (!isdigit(static_cast<unsigned char>(sdt[i]))) return false;
    }
    return true;
}

std::string KhachHang::getHoTen() const { return hoTen; }
std::string KhachHang::getSoDienThoai() const { return soDienThoai; }
std::string KhachHang::getDiaChi() const { return diaChi; }
