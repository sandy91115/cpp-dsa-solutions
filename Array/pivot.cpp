#include<iostream>
using namespace std;

int findPivot(int arr[],int size){
    int s=0,e=size-1;
    int mid=s +(e-s)/2;
    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=s +(e-s)/2;
    }
    return s;
}

int main(){
    int arr[5]={3,5,8,1,2,};
    cout<<"pivot element is "<<findPivot(arr, 5)<<endl;
}
