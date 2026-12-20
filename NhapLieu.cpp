#include "NhapLieu.h"
#include <cstdlib>
#include <iostream>
#include <sstream>
#include "../3_VuCamTu/KhachHang.h"

using namespace std;

string NhapLieu::nhapChuoi(const string& thongBao) {
    while (true) {
        cout << thongBao;
        string s;
        if (!getline(cin, s)) {
            cout << "\nDa ket thuc nhap lieu. Chuong trinh se dong.\n";
            exit(0);
        }
        size_t dau = s.find_first_not_of(" \t\r\n");
        if (dau == string::npos) {
            cout << "Loi: Du lieu khong duoc de trong. Vui long nhap lai!\n";
            continue;
        }
        size_t cuoi = s.find_last_not_of(" \t\r\n");
        return s.substr(dau, cuoi - dau + 1);
    }
}

int NhapLieu::nhapSoNguyen(const string& thongBao, int minVal, int maxVal) {
    while (true) {
        string line = nhapChuoi(thongBao);
        stringstream ss(line);
        int val;
        char thua;
        if (!(ss >> val) || (ss >> thua)) {
            cout << "Loi: Vui long nhap mot so nguyen hop le!\n";
            continue;
        }
        if (val < minVal || val > maxVal) {
            cout << "Loi: Gia tri phai trong khoang [" << minVal << ", " << maxVal << "].\n";
            continue;
        }
        return val;
    }
}

double NhapLieu::nhapSoThuc(const string& thongBao, double minVal) {
    while (true) {
        string line = nhapChuoi(thongBao);
        stringstream ss(line);
        double val;
        char thua;
        if (!(ss >> val) || (ss >> thua)) {
            cout << "Loi: Vui long nhap mot so hop le!\n";
            continue;
        }
        if (val < minVal) {
            cout << "Loi: Gia tri phai >= " << minVal << ".\n";
            continue;
        }
        return val;
    }
}

string NhapLieu::nhapSoDienThoai() {
    while (true) {
        string s = nhapChuoi("So dien thoai (10 chu so, bat dau bang 0): ");
        if (KhachHang::sdtHopLe(s)) return s;
        cout << "Loi: So dien thoai phai gom dung 10 chu so va bat dau bang 0.\n";
    }
}
