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
        for(int i=0 ; i<n;i++){
            if(table.find(nums[i])==table.end()) 

            // if the key isnt in the map yet it will return table.end()
            // and then we can add it safely -> now it will prevent us from
            // adding duplicates
                table.insert({nums[i],i});
        }
            
        
        // checking for each element if it's
        // complement in relation to the target exsists
        // and isnt the same index
        // (like for target 12 which contains 6 which in
        //  of it's own a false positive)

        for(int i=0 ; i<n;i++)
            if(table.find(target-nums[i])!=table.end() && table[target-nums[i]] != i) { 
                // meaning there is a key like that because always the left
                // side gets checked first we checked exsistance of key and
                // then accessed table via[]

                toReturn = {i,table[target-nums[i]]}; 
                // now table[] is
                // safe because we checked for key existance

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
        vector<int> nums ;
        nums = {3, 2, 3}; // target 6
        nums=sol.twoSum(nums,6);
        printVec(nums); // expecteing [0,2]
        return 0;
    }

