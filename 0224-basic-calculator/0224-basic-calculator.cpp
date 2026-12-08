class Solution {
public:
    int calculate(string s) {
        stack<int>st;
        int pr=0;
        int ps;
        int i;
        long long num=0;
        int sign=1;
        int result=0;
        int n=s.size();
        for(i=0;i<n;i++){
            if(isdigit(s[i])){
                num=num*10+(s[i]-'0');
            }
            else if (s[i]=='+'){
                result=result+(num*sign);
                num=0;
                sign=+1;
            }
            else if(s[i]=='-'){
                result=result+(num*sign);
                sign=-1;
                num=0;
            }
            else if(s[i]=='('){
                st.push(result);
                st.push(sign);
                result=0;
                num=0;
                sign=+1;
            }
            else if(s[i]==')'){
                result=result+(num*sign);
                num=0;
                ps=st.top();
                st.pop();
                pr=st.top();
                st.pop();
                result=pr+(result*ps);
            }
        }
        result=result+(num*sign);
        return result;
    }

};