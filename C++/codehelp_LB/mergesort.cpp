#include<isotream>
using namespace std;

void merge(){
    int mid = (s+e)/2;
    int len1 = mid-s+1;
    int lent2= e-mid;

    int *first = new int[len1];
    int *second = new int[len2];

    int k = s;
    for( int i =0; i<len1; i++){
        first[i] arr[k++];
    }
}

void mergeSort( int arr*, int s, int e){
    // base case
    if(s>e){
        return;
    }
    mergeSort(arr, s, mid);
    mergeSort(arr, mid+1, e);
    merge(arr,s,e)

}



int main(){

    int arr[5] = {2, 5,1,6,9}
    int n= 5;
    mergeSort(arr, 0, n-1)

    return 0;

}
