#include<iostream>
#include<stack>
using namespace std;

class stack {
    //properties
    public:
    int *arr;
    int top;
    int size;
    //behaviour
    stack(int size) {
        this -> size = size;  //studied earlier in class object
       arr = new int[size];
       top = -1;
    }
    void push (int element) {
        //size - top > 1 hoga toh we have space we incremented as top++
        if(size - top > 1){
        arr[top] = element;
    } 
    else{
        cout<<" stack is overflow "<< endl;
    }
    }
    void pop() {
        if(top >=0 ) {
            top--;
        }
        else{
            cout<< " stack is underflow " <<endl;
        }
    }
   int peek( ){
    if(top >= 0 )
  return  arr[top];
  else{
    cout<< "stack is Empty" <<endl;
    return -1;
  }
   }
   bool isEmpty(){
    if(top == -1){
        return true;
    }
        else{
            return false;
        }
    }

   

 int main( ){

    stack st(5);
    st.push(22);
    st.push(43);
    st.push(44);
    st.push(22);
    st.push(43);
    st.push(44);
  cout<< st.peek() << endl;
  st.pop();
  cout<< st.peek() << endl;
  st.pop();
  cout<< st.peek() << endl;
  if(st.isEmpty()) {
    cout<< "stack is Empty mere frd " << endl;
  }
else{
    cout<< " stack is not Empty mere frd " << endl;
}
return 0;
}
};
