// Thanh vien 2 - Le Thi Thanh: lop VeMayBay
#ifndef VEMAYBAY_H
#define VEMAYBAY_H

#include <string>
#include "DichVuVanChuyen.h"

class VeMayBay : public DichVuVanChuyen {
private:
    std::string hangBay;

public:
    VeMayBay(const std::string& ma, const std::string& ten, double gia,
             const std::string& diemDi, const std::string& diemDen,
             const std::string& hangBay);

    std::string moTa() const override;
};

#endif
