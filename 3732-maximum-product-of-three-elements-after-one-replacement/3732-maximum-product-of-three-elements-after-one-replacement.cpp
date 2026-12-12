class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans;
        sort(nums.begin(),nums.end());
        long long int value = 1;
        int i = 0;
        int n = nums.size();
        int j = n-1;
        int count = 0;
        while(i<=j && count<2){
            int v1 = nums[j];
            int v2 = nums[i];
            int pos1 = v1>0?v1:-v1;
            int pos2 = v2>0? v2:-v2;
            if(pos1>=pos2){
                j--;
                value*= v1;
            }
            else{
                i++;
                value*=v2;
            }
            count++;           
        }
        if(value == 0) return 0;
        ans = value > 0 ? value*1e5 : value*(-1e5);
        return ans;
    }
};