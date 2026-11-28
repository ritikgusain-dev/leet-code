class Solution {
public:
    int countTriples(int n) {
        int c=0;
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                int s = (i*i)+(j*j);
                int x = sqrt(s);
                if(x<=n&&(x*x)==s) c+=2;
            }
        }
        return c;
    }
};