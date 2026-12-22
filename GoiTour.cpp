#include "GoiTour.h"
#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

GoiTour::GoiTour(const string& ma, const string& ten)
       : ThanhPhanTour(ma, ten) {}

double GoiTour::tyLeGiamNhom(int soKhach) {
    return (soKhach >= NGUONG_GIAM_NHOM) ? TY_LE_GIAM_NHOM : 0.0;
}

bool GoiTour::chuaMa(const string& maCanTim) const {
    if (ma == maCanTim) return true;
    for (const auto& tp : thanhPhan) {
        if (tp->chuaMa(maCanTim)) return true;
    }
    return false;
}

bool GoiTour::kiemTraThem(const ThanhPhanTour& tp, string& loi) const {
    if (&tp == this || tp.chuaMa(ma)) {
        loi = "Khong the them vi se tao chu trinh (goi tour chua chinh no).";
        return false;
    }
    if (chuaMa(tp.getMa())) {
        loi = "Ma thanh phan da ton tai trong goi tour.";
        return false;
    }
    return true;
}

bool GoiTour::themThanhPhan(unique_ptr<ThanhPhanTour>& tp, string& loi) {
    if (!tp) {
        loi = "Thanh phan rong.";
        return false;
    }
    if (!kiemTraThem(*tp, loi)) return false;
    thanhPhan.push_back(move(tp));
    return true;
}

double GoiTour::tinhGia() const {
    double tong = 0.0;
    for (const auto& tp : thanhPhan) {
        tong += tp->tinhGia();
    }
    return tong;
}

double GoiTour::tinhGiaNhom(int soKhach) const {
    double giam = tyLeGiamNhom(soKhach);
    return tinhGia() * (1.0 - giam) * soKhach;
}

// Gia dinh: cac dich vu trong cung goi dien ra trong cung chuyen di,
// nen thoi luong goi = thoi luong lon nhat cua cac thanh phan.
int GoiTour::thoiLuong() const {
    int lonNhat = 0;
    for (const auto& tp : thanhPhan) {
        lonNhat = max(lonNhat, tp->thoiLuong());
    }
    return lonNhat;
}

string GoiTour::moTa() const {
    return "Goi tour (" + to_string(thanhPhan.size()) + " thanh phan)";
}

void GoiTour::inCay(int cap) const {
    cout << string(cap * 4, ' ') << "+ Goi tour: " << ten
         << " [" << ma << "] | Gia goc/khach: " << fixed << setprecision(0)
         << tinhGia() << " VND | " << thoiLuong() << " ngay\n";
    for (const auto& tp : thanhPhan) {
        tp->inCay(cap + 1);
    }
}

bool GoiTour::rong() const { return thanhPhan.empty(); }
