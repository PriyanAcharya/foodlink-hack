#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main(){

    //sets

    set<int> s;
    s.insert(5);
    s.insert(5);
    s.insert(1);
    s.insert(6);
    s.insert(6);
    s.insert(6);
    s.insert(0);

    for(auto i : s){
        cout<<i<<endl;
    }

    s.erase(s.begin());


    // algorithms

    vector<int> v;

    v.push_back(1);
    v.push_back(3);
    v.push_back(6);
    v.push_back(7);

    cout<<"finding 6:"<< binary_search(v.begin(), v.end(),6)<<endl;
    cout<<"lower bound"<<lower_bound(v.begin(), v.end(),6)-v.begin()<<endl;
    cout<<"lower bound"<<upper_bound(v.begin(), v.end(),6)-v.end()<<endl;

    int a = 3;
    int b =5;

    cout<<"max of a and b"<<max(a,b);
    cout<<"main of a and b"<<min(a,b);
    swap(a,b);
    cout<<"a: "<<endl;
    cout<<"b:"<<endl;

    string abcd = "abcd";
    reverse(abcd.begin(),abcd.end());
    cout<<string<<endl;


}

