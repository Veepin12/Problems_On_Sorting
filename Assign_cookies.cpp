#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findContentChild(vector<int> & g,vector<int> & s){
        int n = g.size();
        if( n == 1) return 1;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int count = 0;
        int i = 0; 
        int j = 0;
        while(i < s.size() && j < g.size()){
            if( s[i] >= g[j]){
                count++;
                j++;
                i++;
            }
            else{
                i++;
            }
        }
        return count;
    }
};
int main(){
    vector<int> g = {10,9,8,7};
    vector<int> s = {5,6,7,8};
    Solution S;
    cout<< S.findContentChild(g,s)<<endl;
    return 0;
}