class Solution {
public:
    int maxDepth(string s) {
        int n=s.size();
        int c=0;
        int max=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                c++;
                if(c>=max){
                    max=c;
                }
            }
            else if(s[i]==')'){
                c--;
            }
        }
        return max;
    }
};