// {2,6,5,8,11} target=14 two sum array 
// brute method
#include<iostream>
using namespace std;
int main(){
    int target=14;
    int arr[]={2,6,5,8,11};
    int n= sizeof(arr) / sizeof(arr[0]);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                continue;

            }
            if(arr[i]+arr[j]== target){
                cout<< i , j ;// return the index 
                cout<< arr[i]<< "  "<< arr[j];// return the exact value 6 8
            }
        }
    }
    return 0;
}// O[n2]