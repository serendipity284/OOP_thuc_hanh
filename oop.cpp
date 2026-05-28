#include <iostream>
#include <string>
#include <cstring>
using namespace std;
class PhanSo{
    int Tu, Mau; 
 public:
    void NhapSo(); 
    void XuatSo();
    PhanSo Cong( PhanSo num2); 
    PhanSo Tru( PhanSo num2);
    PhanSo Nhan( PhanSo num2); 
    PhanSo Chia( PhanSo num2); 
};
void PhanSo::NhapSo()
{
    cout<<"nhap tu so: "<<endl; 
    cin>>Tu; 
    cout<<"nhap mau so: "<<endl;
    cin>>Mau; 
}
void PhanSo::XuatSo(){
    cout<<Tu<<"/"<<Mau; 
}
PhanSo PhanSo::Cong( PhanSo num2){
    PhanSo result; 
    if(Mau == num2.Mau){
        result.Tu = Tu + num2.Tu; 
        result.Mau = Mau;
        return result; 
    }
    
    result.Mau = Mau * num2.Mau; 
    result.Tu = num2.Mau*Tu + Mau*num2.Tu; 
    return result; 
}
int UCLN(int a, int b)
{
    if(b == 0) return a; 
    return UCLN(b , a % b); 
}
int main ()
{
    PhanSo num1; 
    num1.NhapSo(); 
    PhanSo num2; 
    num2.NhapSo(); 
    PhanSo num3 = num1.Cong(num2); 
    num3.XuatSo();
    return 0; 
}