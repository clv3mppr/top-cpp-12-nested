#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){int y; if(!(cin>>y)) return 1; bool leap=(y%4==0 && y%100!=0)||y%400==0;
cout<<"Проверка: "<<leap<<'\n'<<y<<" — "<<(leap?"високосный":"не високосный")<<'\n';}
