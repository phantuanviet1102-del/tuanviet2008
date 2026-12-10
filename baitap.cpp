// nhập vào 2 số nguyên . tính tổng hiệu tích thương của 2 số
#include<iostream> // khai bao vien chuan 
using namespace std;

int main(){
int a,b,T ,HI,TI;
float TH;
//nhap du lieu dau vao
cout<<"nhap a:"; //thong bao nhap a
cin>>a;
cout<<"nhap b:"; //thong bao nhap b
cin>>b;
T = a+b;
HI = a-b;
TI = a*b;
TH = a/b;
cout<<"Tong la:"<<T<<endl;
cout<<"Hieu la:"<<HI<<endl;
cout<<"Tich la:"<<TI<<endl;
cout<<"Thuong la:"<<TH<<endl;
}