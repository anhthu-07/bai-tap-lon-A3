#include "KhachSan.h"

KhachSan::KhachSan(const std::string& ma, const std::string& ten, double giaMoiDem,
                   int soDem, const std::string& hangPhong)
    : DichVu(ma, ten, giaMoiDem * soDem, soDem + 1),
      hangPhong(hangPhong), soDem(soDem) {}

std::string KhachSan::moTa() const {
    return "Khach san phong " + hangPhong + " (" + std::to_string(soDem) + " dem)";
}
