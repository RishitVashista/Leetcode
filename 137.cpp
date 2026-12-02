#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums ={1,2,1,2,1,2,99};
    int result=0 ;
    for(int k=0; k<32;k++){
        int countonces=0 ;int countzeros=0;
        int temp=1<<k ;
        for(int&num : nums){
            if((num&temp)==0){
                countzeros++;
            }else{
                countonces++;
            }
              
        }
        
        if(countonces %3==1){
                      result = result | temp; 
                    }
                }
                cout<< result<<endl ; 
    return result;
}