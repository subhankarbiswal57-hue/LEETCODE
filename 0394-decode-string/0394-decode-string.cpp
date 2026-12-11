class Solution {
public:
    string decodeString(string s) {
        stack<int>count;
        stack<string>str;
        int num=0;
        string curr="";
        int n=s.size();
        int i;
        for(i=0;i<n;i++){
            if(isdigit(s[i])){
                num=num*10+(s[i]-'0');
            }
            else if(s[i]=='['){
                count.push(num);
                str.push(curr);
                curr="";
                num=0;
            }
            else if(isalpha(s[i])){
                curr+=s[i];
            }
            else if(s[i]==']'){
                int c=count.top();
                count.pop();
                string prev=str.top();
                str.pop();
                string temp="";
                int j=0;
                while(j<c){
                    temp+=curr;
                    j++;
                }
                curr=prev+temp;
                

            }
        }
        return curr;
    }
};