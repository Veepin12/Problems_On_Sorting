#include <iostream>
using namespace std;
class Solution {
public:
    int majority_element(vector<int> & nums){

        /*int n = nums.size();
        int res ;
        int maxcount = INT_MIN;
        for(int i = 0; i < n; i++){
           
            int count = 0;
            for(int j = i ; j < n ; j++){
                if( nums[ i] == nums[j]) {
                    count++;
                    res = nums[i];
                }
                else continue;

            }
            if( count >= n/2) {
                res = nums[i];

            }
        
        }
        
        return res;
        */
       sort(nums.begin(),nums.end());
       return nums[nums.size()/2];

    }

};
int main(){
    Solution S;
    vector<int> nums = {2,2,1,1,1,2,2};
   
    cout<<S.majority_element(nums)<<endl;
    return 0;

}