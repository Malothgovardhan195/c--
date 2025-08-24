#include<iostream>
#include<stack>
using namespace std;


int main(){
    stack<int> s;



    //push opn
    s.push(2);
    s.push(3);

    //pop opn
    s.pop();
    //i want to see the top element
    cout<<" printing top element "<< s.top()<< endl;
    if(s.empty()){
        cout<< "stack is empty "<< endl;
    }
    else{
        cout<< "stack is not empty " << endl;
    }
    cout<< " size of stack is " << s.size( ) << endl;
    return 0;
    }

