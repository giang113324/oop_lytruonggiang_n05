#include "MatHang.h"
#pragma once

class MayMoc : public MatHang {
    public:
        MayMoc() {};
        float Thue() {
            return getGiaNhap() * 0.15;
        }
};