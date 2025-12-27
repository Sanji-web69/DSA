//kadenes algo
#include<bits/stdc++.h>
using namespace std;

int maxSubarraySum(vector<int> &nums){
    int globalsum=INT_MIN;
    int cursum=0;

    for(i=0;i<nums.size();i++){
        curSum=max(nums[i],cursum+nums[i]);
        globalsum=max(cursum,globalsum);
    }
    return globalsum;

}

