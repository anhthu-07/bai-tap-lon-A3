
#ifndef THANHPHANTOUR_H
#define THANHPHANTOUR_H

#include <string>

class ThanhPhanTour {
protected:
    std::string ma;
    std::string ten;

      ThanhPhanTour(const std::string& ma, const std::string& ten);

public:
    virtual ~ThanhPhanTour() = default;

    // Doi tuong da hinh khong sao chep (tranh cat lat - slicing)
    ThanhPhanTour(const ThanhPhanTour&) = delete;
    ThanhPhanTour& operator=(const ThanhPhanTour&) = delete;

    std::string getMa() const;
    std::string getTen() const;

    virtual double tinhGia() const = 0;
    virtual int thoiLuong() const = 0;          // don vi: so NGAY
    virtual std::string moTa() const = 0;
    virtual bool chuaMa(const std::string& maCanTim) const;
    virtual void inCay(int cap = 0) const = 0;

    bool operator==(const ThanhPhanTour& other) const;   // so sanh theo ma
    bool operator<(const ThanhPhanTour& other) const;    // so sanh theo gia
};

#endif
