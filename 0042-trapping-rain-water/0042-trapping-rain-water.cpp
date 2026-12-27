class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        // vector<int> lmax(n,0);
        // vector<int> rmax(n,0);
        // lmax[0]=height[0];
        // rmax[n-1]=height[n-1];
        // for(int i=1;i<n;i++) lmax[i]=max(lmax[i-1],height[i]);
        // for(int i=n-2;i>=0;i--) rmax[i]=max(rmax[i+1],height[i]);
        // int ans = 0;
        // for(int i=0;i<n;i++) ans+=min(lmax[i],rmax[i])-height[i];
        // return ans;
        // CONSTANT SPACE 
        // BETWEEN LMAX AND RIGHTMAX , THE SMALLER VALUE AMONG LMAX AND RMAX WILL DECIDE KI KITNA WATER TRAP HOGA FOR CURRENT BAR, AND CURRENT BAR L YA R M SE EK HAI, L WALA BAR TAB CURRENT BAR BANEGA JAB LMAX WILL BE SMALLER , SIMILARLY R BAR WILL BECOME THE CURRENT BAR WHEN RMAX WILL BE SMALLER.
        int l = 0;
        int r = n-1;
        int lmax = 0;
        int rmax = 0;
        int ans=0;
        while(l<r){
            lmax = max(lmax,height[l]);
            rmax = max(rmax,height[r]);
            if(rmax<lmax){
                ans+=rmax-height[r];
                r--;
            }
            else{
                ans+=lmax-height[l];
                l++;
            }
        }
        return ans;
    }
};