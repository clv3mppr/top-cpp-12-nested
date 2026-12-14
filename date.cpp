#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Месяц проверяется первым: без этого месяц 13 получит максимум 31,
// и несуществующая дата 1.13.Y будет ошибочно принята.
int main(){int d,m,y; if(!(cin>>d>>m>>y)) return 1;
if(m<1||m>12){cout<<"Ошибка: месяц от 1 до 12\n";return 0;}
if(d<1){cout<<"Ошибка: день от 1 и больше\n";return 0;}
bool leap=(y%4==0&&y%100!=0)||y%400==0;
int maximum=31;
if(m==4||m==6||m==9||m==11){maximum=30;}else if(m==2){if(leap){maximum=29;}else{maximum=28;}}
if(d<=maximum){cout<<"Дата "<<d<<'.'<<m<<'.'<<y<<" корректна\n";}
else{cout<<"Ошибка: в месяце "<<m<<" не больше "<<maximum<<" дней\n";}}
