#include<iostream>
using namespace std;
void swap(int& x,int& y){
    int temp = x;
    x = y;
    y = temp;
}
int main( ){
    int x = 9;
     int y = 88;
cout<<x<<" " <<y<<endl;
swap(x,y);
cout<<x<<" " <<y<<endl;
return 0;// pass by value // to solve pass by reference is used so we have used& in after int this concept is just used in c++
}