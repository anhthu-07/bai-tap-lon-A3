// Thanh vien 4 - Nguyen Cam Tu: lop QuanLyTour (dieu phoi, so huu dich vu roi va goi tour)
#ifndef QUANLYTOUR_H
#define QUANLYTOUR_H

#include <memory>
#include <string>
#include <vector>
#include "../1_NguyenAnhThu/ThanhPhanTour.h"
#include "../1_NguyenAnhThu/GoiTour.h"
#include "HopDongTour.h"

class QuanLyTour {
private:
    std::vector<std::unique_ptr<ThanhPhanTour>> dichVuRoi;
    std::vector<std::unique_ptr<GoiTour>> goiTourGoc;
    std::vector<HopDongTour> hopDongDaLap;
    int demHopDong = 1;

    bool tonTaiMa(const std::string& ma) const;
    int timViTriGoiGoc(const std::string& ma) const;
    void lietKeDichVuRoi() const;
    void lietKeGoiGoc() const;
    void themDichVuRoiVaoGoi(int idxDich);
    void chuyenGoiConVaoGoi(int idxDich);

public:
    void taoDichVu();
    void taoGoiTour();
    void themThanhPhanVaoGoi();
    void inCayTour() const;
    void tinhGiaTheoSoKhach() const;
    void lapHopDong();
    void xemDanhSachHopDong() const;
};

#endif
