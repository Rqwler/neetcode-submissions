class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> psum(n,0);

        psum[0]=nums[0];
        for(int i=1;i<n;i++){
            psum[i]=psum[i-1]+nums[i];
        }

        unordered_map<int,int> freq; //PS, Freq
        int count=0;

        for(int i=0;i<n;i++){
            if(psum[i]==k) count++;

            int val=psum[i]-k;
            if(freq.find(val)!=freq.end()){
                count+=freq[val];
            }

            if(freq.find(psum[i])==freq.end()){
                freq[psum[i]]=0;
            }
            freq[psum[i]]++;
        }

        return count;
    }
};