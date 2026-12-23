class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
         int n=nums.size();
        vector<int> pre(n);
        vector<int> suf(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i] > pre[i-1]){
                pre[i]=nums[i];
            }   
            else{
                pre[i]=pre[i-1];
            }
        }
        suf[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            if(nums[i] < suf[i+1]){
                suf[i]=nums[i];
            }
            else{
                suf[i]=suf[i+1];
            }
        }
        /*
        for(int i=0;i<n;i++){
            cout<<pre[i];
        }
        for(int i=0;i<n;i++){
            cout<<suf[i];
        }*/
        vector<int> arr;
        for(int i=0;i<n;i++){
            if(pre[i]-suf[i] <= k){
                return i;
            }
        }
        return -1;
    }
};