#include "ThanhPhanTour.h"

 ThanhPhanTour::ThanhPhanTour(const std::string& ma, const std::string& ten)
    : ma(ma), ten(ten) {}

std::string ThanhPhanTour::getMa() const { return ma; }
std::string ThanhPhanTour::getTen() const { return ten; }

bool ThanhPhanTour::chuaMa(const std::string& maCanTim) const {
     return ma == maCanTim;
}

bool ThanhPhanTour::operator==(const ThanhPhanTour& other) const {
      return ma == other.ma;
}

bool ThanhPhanTour::operator<(const ThanhPhanTour& other) const {
    return tinhGia() < other.tinhGia();
}
