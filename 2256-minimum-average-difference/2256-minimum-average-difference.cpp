class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans  = INT_MAX;
        long long int total_sum = 0;
        for(int x: nums){
            total_sum+=x;
        }
        long long int prev_sum = 0;
        int num = 0;
        int n = nums.size();
        int index;
        for(int i = 0;i<n;i++){
            prev_sum+=nums[i];
            num++;
            int first = prev_sum/num;
            int sec = num == n ? 0 : (total_sum - prev_sum)/(n - num);
            if(ans > abs(first - sec)){
                index = i;
                ans = abs(first - sec);
            }
        }
        return index;

    }
};