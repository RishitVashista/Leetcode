// [4,2,1,2,1] find the unique one form this problem 136 leetcode
#include<iostream>
#include<vector> // include vectors library
using namespace std;
int main(){
    vector<int>num={4,2,1,1,2};// to find the unique one 
    int ans=0 ;
    for(int val : num){
        ans^=val ;
    }
    cout << ans ;
    return 0 ;
}