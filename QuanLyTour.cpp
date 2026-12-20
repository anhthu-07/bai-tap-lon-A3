#include "QuanLyTour.h"
#include <iomanip>
#include <iostream>
#include "../5_PhungThiKimDung/NhapLieu.h"
#include "../3_VuCamTu/ThanhPhanFactory.h"
#include "../3_VuCamTu/KhachHang.h"

using namespace std;

bool QuanLyTour::tonTaiMa(const string& ma) const {
    for (const auto& dv : dichVuRoi) {
        if (dv->chuaMa(ma)) return true;
    }
    for (const auto& gt : goiTourGoc) {
        if (gt->chuaMa(ma)) return true;
    }
    return false;
}

int QuanLyTour::timViTriGoiGoc(const string& ma) const {
    for (size_t i = 0; i < goiTourGoc.size(); ++i) {
        if (goiTourGoc[i]->getMa() == ma) return static_cast<int>(i);
    }
    return -1;
}

void QuanLyTour::lietKeDichVuRoi() const {
    cout << "\n--- DICH VU ROI ---\n";
    if (dichVuRoi.empty()) {
        cout << "Chua co dich vu roi.\n";
        return;
    }
    for (size_t i = 0; i < dichVuRoi.size(); ++i) {
        cout << (i + 1) << ". [" << dichVuRoi[i]->getMa() << "] "
             << dichVuRoi[i]->getTen() << " - "
             << fixed << setprecision(0) << dichVuRoi[i]->tinhGia() << " VND\n";
    }
}

void QuanLyTour::lietKeGoiGoc() const {
    cout << "\n--- DANH SACH GOI TOUR GOC ---\n";
    if (goiTourGoc.empty()) {
        cout << "Chua co goi tour nao.\n";
        return;
    }
    for (size_t i = 0; i < goiTourGoc.size(); ++i) {
        cout << (i + 1) << ". [" << goiTourGoc[i]->getMa() << "] "
             << goiTourGoc[i]->getTen() << "\n";
    }
}

void QuanLyTour::themDichVuRoiVaoGoi(int idxDich) {
    lietKeDichVuRoi();
    if (dichVuRoi.empty()) return;
    int stt = NhapLieu::nhapSoNguyen("Chon dich vu (0 de huy): ", 0,
                                     static_cast<int>(dichVuRoi.size()));
    if (stt == 0) return;

    string loi;
    // themThanhPhan nhan tham chieu: that bai thi dich vu van con trong dichVuRoi.
    if (!goiTourGoc[idxDich]->themThanhPhan(dichVuRoi[stt - 1], loi)) {
        cout << "Loi: " << loi << "\n";
        return;
    }
    dichVuRoi.erase(dichVuRoi.begin() + (stt - 1)); // o nay da la nullptr sau khi move
    cout << "Da them dich vu vao goi tour!\n";
}

void QuanLyTour::chuyenGoiConVaoGoi(int idxDich) {
    if (goiTourGoc.size() < 2) {
        cout << "Loi: Can it nhat 2 goi tour goc!\n";
        return;
    }
    lietKeGoiGoc();
    string maCon = NhapLieu::nhapChuoi("Nhap ma goi tour con: ");
    int idxCon = timViTriGoiGoc(maCon);
    if (idxCon < 0) {
        cout << "Loi: Khong tim thay goi tour con!\n";
        return;
    }
    if (idxCon == idxDich) {
        cout << "Loi: Goi tour khong the chua chinh no!\n";
        return;
    }

    // Kiem tra TRUOC khi chuyen quyen so huu de khong bao gio lam mat goi con.
    string loi;
    if (!goiTourGoc[idxDich]->kiemTraThem(*goiTourGoc[idxCon], loi)) {
        cout << "Loi: " << loi << "\n";
        return;
    }
    unique_ptr<ThanhPhanTour> con = move(goiTourGoc[idxCon]);
    goiTourGoc[idxDich]->themThanhPhan(con, loi); // da kiem tra o tren nen chac chan thanh cong
    goiTourGoc.erase(goiTourGoc.begin() + idxCon);
    cout << "Da chuyen goi tour con thanh cong!\n";
}

void QuanLyTour::taoDichVu() {
    cout << "\n1. Ve may bay | 2. Khach san | 3. Ve tham quan | 4. Ve xe khach\n";
    ThongTinDichVu info;
    info.loai = NhapLieu::nhapSoNguyen("Chon loai: ", 1, 4);
    info.ma = NhapLieu::nhapChuoi("Nhap ma dich vu: ");
    if (tonTaiMa(info.ma)) {
        cout << "Loi: Ma dich vu da ton tai!\n";
        return;
    }
    info.ten = NhapLieu::nhapChuoi("Nhap ten dich vu: ");

    if (info.loai == 1) {
        info.diemDi = NhapLieu::nhapChuoi("Diem di: ");
        info.diemDen = NhapLieu::nhapChuoi("Diem den: ");
        info.hangBay = NhapLieu::nhapChuoi("Hang bay: ");
        info.gia = NhapLieu::nhapSoThuc("Gia ve (VND): ", 1);
    } else if (info.loai == 2) {
        info.soDem = NhapLieu::nhapSoNguyen("So dem: ", 1, 365);
        info.loaiPhong = NhapLieu::nhapChuoi("Loai phong: ");
        info.gia = NhapLieu::nhapSoThuc("Gia moi dem (VND): ", 1);
    } else if (info.loai == 4) {
        info.diemDi = NhapLieu::nhapChuoi("Diem di: ");
        info.diemDen = NhapLieu::nhapChuoi("Diem den: ");
        info.nhaXe = NhapLieu::nhapChuoi("Nha xe: ");
        info.gia = NhapLieu::nhapSoThuc("Gia ve (VND): ", 1);
    } else {
        info.diaDiem = NhapLieu::nhapChuoi("Dia diem tham quan: ");
        info.gia = NhapLieu::nhapSoThuc("Gia ve (VND): ", 1);
    }

    auto dv = ThanhPhanFactory::taoDichVu(info);
    if (!dv) {
        cout << "Loi: Khong the tao dich vu voi loai da chon.\n";
        return;
    }
    dichVuRoi.push_back(move(dv));
    cout << "Tao dich vu thanh cong!\n";
}

void QuanLyTour::taoGoiTour() {
    string ma = NhapLieu::nhapChuoi("Nhap ma goi tour: ");
    if (tonTaiMa(ma)) {
        cout << "Loi: Ma goi tour da ton tai!\n";
        return;
    }
    string ten = NhapLieu::nhapChuoi("Nhap ten goi tour: ");
    goiTourGoc.push_back(make_unique<GoiTour>(ma, ten));
    cout << "Tao goi tour thanh cong!\n";
}

void QuanLyTour::themThanhPhanVaoGoi() {
    if (goiTourGoc.empty()) {
        cout << "Loi: Hay tao goi tour truoc!\n";
        return;
    }
    lietKeGoiGoc();
    string maDich = NhapLieu::nhapChuoi("Nhap ma goi tour dich: ");
    int idxDich = timViTriGoiGoc(maDich);
    if (idxDich < 0) {
        cout << "Loi: Khong tim thay goi tour dich!\n";
        return;
    }

    cout << "1. Them dich vu roi | 2. Chuyen goi tour con vao goi dich\n";
    int loai = NhapLieu::nhapSoNguyen("Lua chon: ", 1, 2);
    if (loai == 1) themDichVuRoiVaoGoi(idxDich);
    else chuyenGoiConVaoGoi(idxDich);
}

void QuanLyTour::inCayTour() const {
    if (goiTourGoc.empty()) {
        cout << "Chua co goi tour nao.\n";
        return;
    }
    cout << "\n========== CAY CAU TRUC TOUR ==========\n";
    for (const auto& goi : goiTourGoc) {
        goi->inCay();
    }
}

void QuanLyTour::tinhGiaTheoSoKhach() const {
    if (goiTourGoc.empty()) {
        cout << "Loi: Chua co goi tour!\n";
        return;
    }
    lietKeGoiGoc();
    string ma = NhapLieu::nhapChuoi("Nhap ma goi tour: ");
    int idx = timViTriGoiGoc(ma);
    if (idx < 0) {
        cout << "Loi: Khong tim thay goi tour!\n";
        return;
    }
    const GoiTour& goi = *goiTourGoc[idx];
    int soKhach = NhapLieu::nhapSoNguyen("Nhap so khach: ", 1, 10000);
    double giam = GoiTour::tyLeGiamNhom(soKhach);

    cout << "\n--- KET QUA TINH GIA ---\n"
         << "Goi tour    : " << goi.getTen() << "\n"
         << "Thoi luong  : " << goi.thoiLuong() << " ngay\n"
         << "Gia goc/kh  : " << fixed << setprecision(0) << goi.tinhGia() << " VND\n"
         << "Giam gia    : " << (giam * 100) << "%\n"
         << "Tong tien   : " << goi.tinhGiaNhom(soKhach) << " VND\n";
}

void QuanLyTour::lapHopDong() {
    if (goiTourGoc.empty()) {
        cout << "Loi: Chua co goi tour!\n";
        return;
    }
    lietKeGoiGoc();
    string ma = NhapLieu::nhapChuoi("Nhap ma goi tour: ");
    int idx = timViTriGoiGoc(ma);
    if (idx < 0) {
        cout << "Loi: Khong tim thay goi tour!\n";
        return;
    }
    const GoiTour& goi = *goiTourGoc[idx];
    if (goi.rong()) {
        cout << "Loi: Goi tour chua co thanh phan, khong the lap hop dong!\n";
        return;
    }

    string tenKH = NhapLieu::nhapChuoi("Ho ten khach hang: ");
    string sdt = NhapLieu::nhapSoDienThoai();
    string diaChi = NhapLieu::nhapChuoi("Dia chi: ");
    int soKhach = NhapLieu::nhapSoNguyen("So luong khach: ", 1, 10000);

    KhachHang kh(tenKH, sdt, diaChi);
    string maHD = "HD" + to_string(demHopDong++);
    HopDongTour hd(maHD, kh, goi.getMa(), goi.getTen(), soKhach, goi);
    cout << hd;
    hopDongDaLap.push_back(hd);
}

void QuanLyTour::xemDanhSachHopDong() const {
    if (hopDongDaLap.empty()) {
        cout << "Chua co hop dong nao.\n";
        return;
    }
    for (const auto& hd : hopDongDaLap) {
        cout << hd;
    }
}
