#include <string.h>
#pragma once
using namespace std;

class MatHang{
    string tenmh;
    string mamh;
    int sl;
    float gianhap;
    public:
        MatHang() {
            tenmh = "";
            mamh = "";
            sl = 0;
            gianhap = 0.0;
        }
        virtual float getGiaNhap() {
            return gianhap;
        }
        virtual void Nhap() {
            cout<<"Nhap Ten: ";
            getline(cin, tenmh);
            cout<<"Nhap Ma: ";
            cin>>mamh;
            cout<<"Nhap so luong: ";
            cin>>sl;
            cout<<"Nhap gia nhap: ";
            cin>>gianhap;
        };
        virtual void In() {
            cout<<"Ten Mat Hang: "<<tenmh<<" | "
            <<"Ma Mat Hang: "<<mamh<<" | "
            <<"So Luong: "<<sl<<" | "
            <<"Gia Nhap Vao: "<<gianhap<<" | "
            <<"Thue: "<<Thue()<<endl;
        };
        virtual float Thue() {
            return gianhap * 0.05;
        };
};