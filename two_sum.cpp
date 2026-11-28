#include <vector>
#include <unordered_map>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) { 
        
        // so we can compare int i in
        // fors to nums.size() which is type size_t
        int n = static_cast<int>(nums.size());

        unordered_map<int,int> seen ; 
        // the val in nums[i] is the key
        // and the index for it i is the val

        vector<int> r (2);
        
        for(int i=0; i< nums.size(); i++){

            // if the val wasnt seen yet add it to seen
            if(seen.find(nums[i])==seen.end()) 
            // checking if nums[i] is in seen as a key
                seen[nums[i]] = i;
            
            // if the complement is in seen and its
            // index isnt the curr i, we return that val with i
            int comp = target-nums[i];
            if(seen.find(comp)!=seen.end()) 
            // checks if complement is a key in seen
                if(seen[comp]!=i){
                    r ={i,seen[comp]};
                }
        }
        return r; // in the case of no such pair
        // which cannot be by the question description but still..
    }
};

    void printVec (vector<int>& v) {
        for(int i: v)
            cout << i << "\n";
    }


    int main(){
        Solution sol;
        vector<int> nums ;
        nums = {3, 2, 3}; // target 6
        nums=sol.twoSum(nums,6);
        printVec(nums); // expecteing [0,2]
        return 0;
    }

