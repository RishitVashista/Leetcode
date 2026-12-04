// {2,6,5,8,11} target=14 two sum array 
// optimal method
#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {2, 6, 5, 8, 11};
    int target = 14;
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n);

    int left = 0, right = n - 1;
    while(left < right){
        int sum = arr[left] + arr[right];
        if(sum == target){
            cout << "YES: " << arr[left] << " + " << arr[right]
                 << " = " << target << endl;   // numbers print
            return 0;
        }
        else if(sum < target) left++;
        else right--;
    }
    cout << "NO" << endl;
    return 0;
}