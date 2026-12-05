class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefixMul(nums.size());
        vector<int> suffixMul(nums.size());
        prefixMul[0]=1;
        suffixMul[0]=1;
        for(int i =1 ; i<nums.size();i++){
            prefixMul[i] = nums[i-1] * prefixMul[i-1];
        }
        for(int x : prefixMul){
            cout << x;
        }int j=1;
        for(int i = nums.size()-2 ; i >= 0 ; i--){
            suffixMul[j] = suffixMul[j-1] * nums[i+1];
            j++;
        }
        for(int x : suffixMul){
            cout << x;
        }
        vector<int> ans;
        for(int i =0;i<nums.size(); i++){
            ans.push_back(prefixMul[i] * suffixMul[nums.size()-1-i]);
        }
        return ans;
    }
};