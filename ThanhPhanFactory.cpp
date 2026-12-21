#include "ThanhPhanFactory.h"
#include "..VeMayBay.h"
#include "..KhachSan.h"
#include "..VeThamQuan.h"
#include "..VeXeKhach.h"

using namespace std;

unique_ptr<ThanhPhanTour> ThanhPhanFactory::taoDichVu(const ThongTinDichVu& info) {
    if (info.loai == 1) {
        return make_unique<VeMayBay>(info.ma, info.ten, info.gia,
                                     info.diemDi, info.diemDen, info.hangBay);
    }
    if (info.loai == 2) {
        return make_unique<KhachSan>(info.ma, info.ten, info.gia,
                                     info.soDem, info.loaiPhong);
    }
    if (info.loai == 3) {
        return make_unique<VeThamQuan>(info.ma, info.ten, info.gia,
                                       info.diaDiem);
    }
    if (info.loai == 4) {
        return make_unique<VeXeKhach>(info.ma, info.ten, info.gia,
                                      info.diemDi, info.diemDen, info.nhaXe);
    }
    return nullptr;
}
