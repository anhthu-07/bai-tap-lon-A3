#include "VeXeKhach.h"

VeXeKhach::VeXeKhach(const std::string& ma, const std::string& ten, double gia,
                     const std::string& diemDi, const std::string& diemDen,
                     const std::string& nhaXe)
    : DichVuVanChuyen(ma, ten, gia, 1, diemDi, diemDen), nhaXe(nhaXe) {}

std::string VeXeKhach::moTa() const {
    return "Ve xe khach " + nhaXe + ": " + tuyenDuong();
}
