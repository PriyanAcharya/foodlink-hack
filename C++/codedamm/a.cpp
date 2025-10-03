//pointers
#include <iostream>
#include <vector>
using namespace std;

void changeA(int* ptr){
    *ptr =20; 
}


int main(){
    // float price = 40.78;
    // float* ptr = &price;

    // cout << price << endl;
    // cout << ptr << endl;
    // cout << &price << endl;

// pointer to pointer

// int a = 10;
// int* ptr = &a;

// int** parPtr = &ptr;

//     cout << &ptr << endl;
//     cout << parPtr << endl;


// dereferencing

    
// cout << *&a << endl;
// cout << *ptr << endl;
// cout << *parPtr << endl;
// cout << *(*parPtr) << endl;

//null pointers

// int** ptr;

// cout << ptr << endl;  //grabage value

// but if we store =NULL in the vector, the value will be 0x0
// can't be derreferenced

 
// int a =5;
// int *p = &a;
// int **q = &p;

// cout << *p << endl; 
// cout << **q << endl; 
// cout << p << endl; 
// cout << *q << endl; 

//pass by refernce

int a  =10;
changeA(&a);

cout << "inside main fnx : "<< a << endl;



    return 0;

}