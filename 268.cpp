// find the missiing no. [0,1,2 ,3,5]
 #include<iostream>
using namespace std;
int main(){
    int arr[] = {0,1,2,3,5};
    int n = sizeof(arr)/sizeof(arr[0]);   // 5 elements
    int N = n;                             // range 0..N (0,1,2,3,4,5)

    int expected = N * (N + 1) / 2;        // 5*6/2 = 15
    int actual = 0;
    for(int i = 0; i < n; i++){            // i=0 se shuru
        actual += arr[i];
    }
    cout << "Missing = " << (expected - actual);  // 15 - 11 = 4
} // brute force