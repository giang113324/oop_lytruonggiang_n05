#include "MatHang.h"
#include <string.h>
#pragma once
using namespace std;

class TBGDNhapKhau : public MatHang {
    string nuocsx;
    public:
        TBGDNhapKhau() {
            nuocsx = "";
        }
        void Nhap() {
            MatHang::Nhap();
            cout<<"Nhap Nuoc SX: ";
            cin.ignore();
            getline(cin, nuocsx);
        }
        void In() {
            MatHang::In();
            cout<<"Nuoc SX: "<<nuocsx<<endl;
        }
        float Thue() {
            return getGiaNhap()*0.1;
        }
};