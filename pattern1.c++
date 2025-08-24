#include<iostream>
using namespace std;
 
 int main(){
    int n;
    cin>>n;
    
    int i = 2;
    int count = 1;
    while(i<=n){
        int j = 2;
while(j<=n){
    cout<<count<<" ";
    count = count + 1;
j = j+1;
    }
    cout<<endl;
    i = i + 1;
    }

 }
