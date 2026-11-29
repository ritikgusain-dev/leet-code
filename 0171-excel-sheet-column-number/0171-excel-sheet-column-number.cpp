class Solution {
public:
    int titleToNumber(string columnTitle) {
        int c=0;
        int i=0;
        while(i<columnTitle.length()){
            columnTitle[i]=tolower(columnTitle[i]);
            i++;
        }
        i=0;
        while(i<columnTitle.length()){
            int x = columnTitle[i]-'a'+1;
            c=c*26+x;
            i++;
        }
        return c;
    }
};