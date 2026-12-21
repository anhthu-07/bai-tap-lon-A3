#include "DichVu.h"
#include <iomanip>
#include <iostream>

using namespace std;

DichVu::DichVu(const string& ma, const string& ten, double gia, int soNgay)
    : ThanhPhanTour(ma, ten), gia(gia), soNgay(soNgay) {}

void DichVu::inDongLa(int cap) const {
    cout << string(cap * 4, ' ') << "- " << ten << " [" << ma
         << "] | " << fixed << setprecision(0) << tinhGia()
         << " VND | " << thoiLuong() << " ngay | " << moTa() << "\n";
}

double DichVu::tinhGia() const { return gia; }
int DichVu::thoiLuong() const { return soNgay; }

void DichVu::inCay(int cap) const {
    inDongLa(cap);
}
