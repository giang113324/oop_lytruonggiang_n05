#include "MatHang.h"
#pragma once

class HoaQua : public MatHang {
    public:
        HoaQua() {};
        float Thue() {
            return getGiaNhap() * 0.12;
        }
};