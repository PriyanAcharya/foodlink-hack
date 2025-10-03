// for loop
// break and continue;
// while and do while loop
// questions uisng operators 
// patter printing problems


#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter n: ";
    cin>>n;
    for(int i = 1; i<= n; i++){
        cout<<"hello world"<<endl;
    }

    
    int n;
    cout<<"enter n: ";
    cin>>n;
    for(int i = 1; i<= n; i++){
        if (i%2 == 0)
        {
            cout<<i<<" ";
        }
        

    }

    
//hcf of n

int n;
cout<<"enter n: ";
cin>>n;
int f= 1;
for (int i = 1; i < n/2; i++)
{
    if (n%i==0) f =i;
    
}

cout<<f;


//break statement

int n ;
cout<< "enter n : ";
cin>>n;

for(int i= n/2; i>=1; i--){
    if (n%i == 0)
    {
       cout<<i<<endl;
       break; //gets you out of the loop immediately
    }
    
}


 //check whether a number is composite or not

 int n;
 cout<<"enter anumber n: ";
 cin>>n;

 bool flag = true; // prime

 for(int i = 2; i<= n/2; i++){
     if (n%i == 0){
         flag = false;
         break;
     }
 }

 if (n == 1) cout<<"neither composite nor prime" ;
else if(flag == true) cout<< "prime";
 else cout<<"composite";


}