#include "DichVuVanChuyen.h"

DichVuVanChuyen::DichVuVanChuyen(const std::string& ma, const std::string& ten,
                                 double gia, int soNgay,
                                 const std::string& diemDi, const std::string& diemDen)
    : DichVu(ma, ten, gia, soNgay), diemDi(diemDi), diemDen(diemDen) {}

std::string DichVuVanChuyen::tuyenDuong() const {
    return diemDi + " -> " + diemDen;
}
