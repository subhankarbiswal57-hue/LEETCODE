#include<bits/stdc++.h>
class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int ans=0;
        vector<int>suffixmax(n);
        vector<int>prefixmax(n);
        prefixmax[0]=height[0];
        for(int i =1;i<n;i++){
            prefixmax[i]=max(height[i],prefixmax[i-1]);
        }
        suffixmax[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            suffixmax[i]=max(height[i],suffixmax[i+1]);
        }
        
        for(int i=0;i<n;i++){
            int water=min(suffixmax[i],prefixmax[i])-height[i];
            if(water>0){
                ans+=water;
            }
        }
        return ans;
    }
};