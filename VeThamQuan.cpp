#include "VeThamQuan.h"

VeThamQuan::VeThamQuan(const std::string& ma, const std::string& ten, double gia,
                       const std::string& diaDiem)
    : DichVu(ma, ten, gia, 1), diaDiem(diaDiem) {}

std::string VeThamQuan::moTa() const {
    return "Ve tham quan tai " + diaDiem;
}
