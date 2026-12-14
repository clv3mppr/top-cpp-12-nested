#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){double a,b,c; if(!(cin>>a>>b>>c)) return 1;
bool valid=a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a;
cout<<"Стороны "<<a<<' '<<b<<' '<<c<<": треугольник "<<(valid?"существует":"не существует")<<'\n';}
