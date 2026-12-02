class Solution {
public:

// 1,2,3,2,5,6 ===> sort 1,2,2,3,5,6
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        vector<int>ans;

        for(int i=0;i<m;i++){
            ans.push_back(nums1[i]);
        }

        for(int i=0;i<n;i++){
            ans.push_back(nums2[i]);
        }


        sort(ans.begin(),ans.end());


        int p=ans.size();

        for(int i=0;i<p;i++){
            nums1[i]=ans[i];
        }

        
        
    }
};