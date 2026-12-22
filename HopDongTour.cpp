#include "HopDongTour.h"
#include <iomanip>

  
using namespace std;

HopDongTour::HopDongTour(const string& maHD, const KhachHang& kh,
                         const string& maTour, const string& tenTour,
                         int soKhach, const GoiTour& goi)
    : maHopDong(maHD), khachHang(kh), maTour(maTour), tenTour(tenTour),
      soKhach(soKhach), thoiLuongNgay(goi.thoiLuong()),
      donGia(goi.tinhGia()),
      giamGia(GoiTour::tyLeGiamNhom(soKhach)),
      thanhTien(goi.tinhGiaNhom(soKhach)) {}

ostream& operator<<(ostream& os, const HopDongTour& hd) {
    os << "\n========== HOP DONG DU LICH ==========\n"
       << "Ma hop dong : " << hd.maHopDong << "\n"
       << "Khach hang  : " << hd.khachHang.getHoTen()
       << " (" << hd.khachHang.getSoDienThoai() << ")\n"
       << "Dia chi     : " << hd.khachHang.getDiaChi() << "\n"
       << "Goi tour    : " << hd.tenTour << " [" << hd.maTour << "]\n"
       << "Thoi luong  : " << hd.thoiLuongNgay << " ngay\n"
       << "So khach    : " << hd.soKhach << "\n"
       << "Gia goc/kh  : " << fixed << setprecision(0) << hd.donGia << " VND\n"
       << "Giam gia    : " << (hd.giamGia * 100) << "%\n"
       << "Thanh tien  : " << hd.thanhTien << " VND\n"
       << "======================================\n";
    return os;
}
