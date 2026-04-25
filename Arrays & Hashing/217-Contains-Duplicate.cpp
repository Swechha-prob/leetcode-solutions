#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int size = nums.size();
        for(int i=0; i<size; i++){
            for(int j=i+1; j<size; j++){
                if(nums[i] == nums[j]){
                    return true;
                }
            }
        }
        return false;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1, 6, 3, 1, 5, 2};
    if(sol.containsDuplicate(nums)){
        cout << "true" << endl;
    }
    else{
        cout << "false" << endl;
    }
    return 0;
}