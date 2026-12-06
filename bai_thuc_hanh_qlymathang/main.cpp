#include <string>
#include <iostream>
#include <math.h>
#include <iomanip>
#include "MatHang.h"
#include "ThietBiGiaDungNK.h"
#include "HoaQua.h"
#include "MayMoc.h"
using namespace std;

int main() {
    int n;
    cout<<"Nhap so luong mat hang: ";
    cin>>n;
    MatHang *a[100];
    for (int i = 0; i<n; i++) {
        int chon;
        cout<<"Nhap (1) cho Thiet Bi Nhap Khau, (2) cho Hoa Qua, (3) cho May Moc, con lai la Mat Hang binh thuong: ";
        cin>>chon;
        cin.ignore();
        switch (chon) {
            case 1:
                a[i] = new TBGDNhapKhau();
                a[i]->Nhap();
                break;
            case 2:
                a[i] = new HoaQua();
                a[i]->Nhap();
                break;
            case 3:
                a[i] = new MayMoc();
                a[i]->Nhap();
                break;
            default:
                a[i] = new MatHang();
                a[i]->Nhap();
                continue;
        }
    }
    printf("\nDanh sach mat hang:\n\n");
    for (int i = 0; i<n; i++) {
        printf("Mat hang thu %d\n", i+1);
        a[i]->In();
    }
}