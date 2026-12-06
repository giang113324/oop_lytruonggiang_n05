#include <string.h>
#include <iostream>
using namespace std;

class NV {
    protected:
        string ten;
        string ma;
        float hsl;
        float pc;
    public:
        NV();
        virtual void Nhap();
        virtual void In();
        virtual float Luong() {
            return hsl*2340 + pc;
        }
};
NV::NV() {
    ten = "";
    ma = "";
    hsl = 0.0;
    pc = 0.0;
}
void NV::Nhap() {
    cout<<"Nhap Ten NV: ";
    getline(cin, ten);
    cout<<"Nhap Ma NV: ";
    cin>>ma;
    cout<<"Nhap He so luong: ";
    cin>>hsl;
    cout<<"Nhap Phu cap: ";
    cin>>pc;
}
void NV::In() {
    cout<<"Ten la: "<<ten<<endl;
    cout<<"Ma So: "<<ma<<endl;
    cout<<"He So Luong: "<<hsl<<endl;
    cout<<"Phu cap: "<<pc<<endl;
    cout<<"Luong: "<<Luong()<<endl;
}
class CB : public NV {
    string chucvu;
    int tg;
    public:
        CB() {
            chucvu = "";
            tg = 0;
        };
        float Luong() override {
            return hsl*2340 + pc*tg;
        }
        void Nhap() override {
            NV::Nhap();
            cout<<"Nhap Chuc Vu: ";
            cin.ignore();
            getline(cin, chucvu);
            cout<<"Nhap Thoi Gian Cong Tac: ";
            cin>>tg;
        }
        void In() override {
            NV::In();
            cout<<"Chuc Vu: "<<chucvu<<endl;
            cout<<"Nam Cong Tac: "<<tg<<endl;
        }
};

int main() {
    NV *a[100];
    int n;
    cout<<"Nhap so luong nhan su: ";
    cin>>n;
    for (int i = 0; i<n; i++) {
        int chon;
        cout<<"Nhap (1) la Nhan Vien, (2) la Can Bo: ";
        cin>>chon;
        cin.ignore();
        switch (chon) {
            case 1:
                a[i] = new NV();
                break;
            case 2:
                a[i] = new CB();
                break;
            default:
                cout<<"Lua chon khong hop le.\n";
                i--;
                continue;
        }
        a[i]->Nhap();
    }
    for (int i = 0; i<n; i++) {
        a[i]->In();
    }
}