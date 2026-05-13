#include <iostream>
#include <vector>
using namespace std;

// Tzime Complexity - O(n*2)
// Space complexity = O(n)
int main(){
    int arr[] = {23,45,22,56,92};
    int n = 5;
    vector<int> v(n,0);
    int x = 0;
    for( int i = 0; i < n; i++){
        int mindex = -1;
        int min = INT_MAX;
        
        for( int j = 0; j < n; j++){
            if(v[j] == 1) continue;
            else {
                if( min > arr[j]){
                    min = arr[j];
                    mindex = j;
                }
            }
        }
        arr[mindex ] = x;
        v[mindex] = 1;
        x++;
    }
    for( int i = 0; i < n; i++){
        cout<<arr[i] <<" ";
    }
    return 0;
    

   
}