#include <iostream>
#include <string>
#include <math.h>
using namespace std;

class Hinh{
        string ten;
        string ma;
    public:
        Hinh() {
            ten = "";
            ma = "";
        }
        virtual void Nhap();
        virtual void In();
        virtual float Chuvi() = 0;
        virtual float Area() = 0;
};
void Hinh::Nhap() {
    cout<<"Nhap Ten: ";
    getline(cin, ten);
    cout<<"Nhap Ma: ";
    cin>>ma;
}
void Hinh::In() {
    cout<<"Ten Hinh: "<<ten<<" | "
    <<"Ma Hinh: "<<ma<<endl;
}
class HCN : public Hinh {
    float cd, cr;
    public:
        HCN() {
            cd = 0.0;
            cr = 0.0;
        }
        void Nhap();
        void In();
        float Chuvi() {
            return 2*(cd+cr);
        }
        float Area() {
            return cd * cr;
        }
};
void HCN::Nhap() {
    Hinh::Nhap();
    cout<<"Nhap Chieu dai, Chieu rong: ";
    cin>>cd>>cr;
    cin.ignore();
}
void HCN::In() {
    Hinh::In();
    cout<<"Chieu dai: "<<cd<<" | "
    <<"Chieu rong: "<<cr<<endl;
    cout<<"Chu Vi: "<<Chuvi()<<" | "
    <<"Dien Tich: "<<Area()<<endl;
    printf("\n");
}
class HT : public Hinh {
        float r;
    public:
        HT() {
            r = 0.0;
        }
        void Nhap();
        void In();
        float Chuvi() {
            return 2*r*3.14;
        }
        float Area() {
            return r*r*3.14;
        }
};
void HT::Nhap() {
    Hinh::Nhap();
    cout<<"Nhap Ban kinh: ";
    cin>>r;
    cin.ignore();
}
void HT::In() {
    Hinh::In();
    cout<<"Ban kinh: "<<r<<endl;
    cout<<"Chu Vi: "<<Chuvi()<<" | "
    <<"Dien Tich: "<<Area()<<endl;
    printf("\n");
}
class HTG : public Hinh {
        float a, b, c;
    public:
        HTG() {
            a = 0.0;
            b = 0.0;
            c = 0.0;
        }
        void Nhap();
        void In();
        float Chuvi() {
            return a+b+c;
        }
        float Area() {
            float p = (a+b+c)/2;
            return sqrt(p*(p-a)*(p-b)*(p-c));
        }
};
void HTG::Nhap() {
    Hinh::Nhap();
    cout<<"Nhap ba canh a, b, c: ";
    cin>>a>>b>>c;
    cin.ignore();
}
void HTG::In() {
    Hinh::In();
    cout<<"Ba canh lan luot: "<<a<<", "<<b<<", "<<c<<endl;
    cout<<"Chu Vi: "<<Chuvi()<<" | "
    <<"Dien Tich: "<<Area()<<endl;
    printf("\n");
}

int main() {
    int n;
    Hinh *a[100];
    cout<<"Nhap so luong hinh: ";
    cin>>n;
    for (int i = 0; i<n; i++) {
        int chon;
        cout<<"Nhap (1) cho HCN, (2) cho Hinh tron, (3) cho Hinh Tam Giac: ";
        cin>>chon;
        cin.ignore();
        if (chon==1) {
            a[i] = new HCN();
            a[i]->Nhap();
        }
        else if (chon==2) {
            a[i] = new HT();
            a[i]->Nhap();
        }
        else if (chon==3) {
            a[i] = new HTG();
            a[i]->Nhap();
        }
        else {
            cout<<"Vui long chon lai!"<<endl;
            i--;
        }
    }
    printf("\nDanh sach cac hinh:\n\n");
    for (int i = 0; i<n; i++) {
        printf("Hinh thu %d\n", i+1);
        a[i]->In();
    }
}