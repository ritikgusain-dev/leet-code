class Solution {
public:
    bool isHappy(int n) {
        unordered_map<int,int>mp;
        int sum = 0;
        int temp = n;
        while(temp!=1){
            sum = 0;
            while(temp>0){
                int r = temp%10;
                sum+=r*r;
                temp/=10;
            }
            if(mp[sum]) return false;
            temp = sum;
            mp[sum]++;
        }
        return true;
    }
};