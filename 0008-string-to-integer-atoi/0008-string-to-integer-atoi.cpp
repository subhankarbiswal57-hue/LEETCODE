class Solution {
public:
    int myAtoi(string s) {
        int n=s.size();
        long long num=0;
        int sign=+1;
        bool start=false;
        for (int i=0;i<n;i++){

            if(s[i]==' '){
                if (start==false){
                    continue;
                }
                else {
                    break;
                }
            }
            else if(s[i]=='+'){
                if(start==true){
                    break;
                }
                else{
                    sign=1;
                    start= true;
                }
            }
            else if(s[i]=='-'){
                if(start==true){
                    break;
                }
                else{
                    sign=-1;
                    start= true;
                }
            }
            else if (isdigit(s[i])){
                int d=s[i]-'0';
                if(num>214748364){
                    return sign==1?INT_MAX:INT_MIN;
                }
                if(num==214748364){
                    if(sign==1&&d>7){
                        return INT_MAX;
                    }
                    else if(sign==-1&&d>8){
                        return INT_MIN;
                    }
                }
                start=true;
                num=num*10+d;
            }
            else{
                break;
            }
        }
        return sign*num;
    }
};