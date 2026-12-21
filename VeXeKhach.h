// Thanh vien 2 - Le Thi Thanh: lop VeXeKhach
#ifndef VEXEKHACH_H
#define VEXEKHACH_H

#include <string>
#include "DichVuVanChuyen.h"

class VeXeKhach : public DichVuVanChuyen {
private:
    std::string nhaXe;

public:
    VeXeKhach(const std::string& ma, const std::string& ten, double gia,
              const std::string& diemDi, const std::string& diemDen,
              const std::string& nhaXe);

    std::string moTa() const override;
};

#endif
