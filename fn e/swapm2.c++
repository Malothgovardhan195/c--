#include<iostream>
using namespace std;
int main(){
    int x = 3;
    int y = 5;
    cout<<x<<" " <<y<<endl;
     
    x = x + y;//this is 2nd method of swapping two numbers
    y = x - y;
    x = x - y;
    cout<<x<<" " <<y<<endl;
     x = 6;
     y = 8;
    cout<<x<<" " <<y<<endl;
    int temp = x;//easy method we have stored x in temp so x is not deleted when we have passed x vaue to y
    x = y;
    y = temp;
    
    cout<<x<<" " <<y<<endl;
    
    
}