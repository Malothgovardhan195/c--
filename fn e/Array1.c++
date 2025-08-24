 #include<iostream>
 using namespace std;
 //HOLD
 void printArray(int arr[], int size){
  cout<< " printin an array " << endl;
  //print an array
  for(int i = 0; i<size; i++){
    cout<< arr[i] << "' ";
  }
 }
 int main( ) {
    //declaration
    int number[15];
    //accessing an array
cout<< "value of number(13)" << endl;
//cout 
cout<< "Value at 14th index " << number[15] << endl;
//initialising Array
int second[3]= {5, 6, 7};
//acessing anelement
cout<< "Value at 2nd index " << second[2] << endl;
int third[15] = {2, 7};
int n = 15;
printArray(third, 15);
 
//initialising all locations with zero
int fourth[10] = {0};
n = 10;
 printArray(fourth, 10);
//iniatilising all locations with 1 (not possible with below line)
  int fifth[10] = {1};
n = 10;
printArray(fifth, 10);

  return 0;
 } 
 //i have written in normal way but after modified using function concept