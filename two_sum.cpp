#include <vector>
#include <unordered_map>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // initializing map , and vector to return
        unordered_map<int,int> table (nums.size());
        vector<int> toReturn (2);
        int n= static_cast<int>(nums.size());

        // adding key,pair values to map
        for(int i=0 ; i<n;i++)
            table.insert({nums[i],i});
        
        // checking for each element if it's
        // complement in relation to the target exsists
        // and isnt the same index
        // (like for target 12 which contains 6 which in
        //  of it's own a false positive)
        for(int i=0 ; i<n;i++)
            if(table[(target-nums[i])]!=i){
                toReturn = {i,table[(target-nums[i])]};
                return toReturn;
            }
        return toReturn; // we have to return something in case there isn't
    }
};

    void printVec (vector<int>& v) {
        for(int i: v)
            cout << i << "\n";
    }


    int main(){
        Solution sol;
        vector<int> nums = {2, 7, 11, 15}; // target 9
        nums=sol.twoSum(nums,9);
        printVec(nums);
        nums = {3, 2, 4}; // target 6
        nums=sol.twoSum(nums,6);
        printVec(nums);
        nums = {3, 3}; // target 6
        nums=sol.twoSum(nums,6);
        printVec(nums);
        return 0;
    }

