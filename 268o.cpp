// find the missiing no. [0,1,2 ,3,5]
 #include<iostream>
using namespace std;
int main(){
    int arr[] = {0,1,2,3,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x=0;
    for(int i =0;i<=n;i++){
        x^=i;//0^1^2^3^4^5
    }
        for(int i =0;i<n;i++){
            x^=arr[i];
        }
    
    cout<< x;
    return 0;

} //optimal way m+n