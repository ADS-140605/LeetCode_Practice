class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int m1=-1,m2=-1;
        for(const char &x:s){
            int c=x-'0';
            if(c>=0 && c<=9 && c>m1){
                m2=m1;m1=c;
            }
            else if(c>=0 && c<=9 && c>m2 && c<m1){
                m2=c;
            }
        }
        return m2;
    }
};