// Thanh vien 2 - Le Thi Thanh: lop VeThamQuan
#ifndef VETHAMQUAN_H
#define VETHAMQUAN_H

#include <string>
#include "DichVu.h"

class VeThamQuan : public DichVu {
private:
    std::string diaDiem;

public:
    VeThamQuan(const std::string& ma, const std::string& ten, double gia,
               const std::string& diaDiem);

    std::string moTa() const override;
};

#endif
