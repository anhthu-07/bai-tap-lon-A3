#include "VeMayBay.h"

VeMayBay::VeMayBay(const std::string& ma, const std::string& ten, double gia,
                   const std::string& diemDi, const std::string& diemDen,
                   const std::string& hangBay)
    : DichVuVanChuyen(ma, ten, gia, 1, diemDi, diemDen), hangBay(hangBay) {}

std::string VeMayBay::moTa() const {
    return "Ve may bay " + hangBay + ": " + tuyenDuong();
}
