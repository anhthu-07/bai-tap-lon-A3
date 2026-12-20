// Thanh vien 5 - Phung Thi Kim Dung: menu chinh, noi cac chuc nang
#include <iostream>
#include "NhapLieu.h"
#include "../4_NguyenCamTu/QuanLyTour.h"

using namespace std;

void hienThiMenu() {
    cout << "\n==============================================\n"
         << "          QUAN LY TOUR DU LICH\n"
         << "==============================================\n"
         << "1. Tao dich vu\n"
         << "2. Tao goi tour\n"
         << "3. Them thanh phan vao goi tour\n"
         << "4. In cau truc goi tour dang cay\n"
         << "5. Tinh gia tour theo so khach\n"
         << "6. Lap hop dong tour\n"
         << "7. Xem danh sach hop dong\n"
         << "0. Thoat\n"
         << "==============================================\n";
}

int main() {
    QuanLyTour quanLy;
    int chon;
    do {
        hienThiMenu();
        chon = NhapLieu::nhapSoNguyen("Nhap lua chon: ", 0, 7);
        switch (chon) {
            case 1: quanLy.taoDichVu(); break;
            case 2: quanLy.taoGoiTour(); break;
            case 3: quanLy.themThanhPhanVaoGoi(); break;
            case 4: quanLy.inCayTour(); break;
            case 5: quanLy.tinhGiaTheoSoKhach(); break;
            case 6: quanLy.lapHopDong(); break;
            case 7: quanLy.xemDanhSachHopDong(); break;
            case 0: cout << "Cam on ban da su dung chuong trinh!\n"; break;
        }
    } while (chon != 0);
    return 0;
}
