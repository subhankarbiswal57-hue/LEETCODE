class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int x= flowerbed.size();
        int i=0;
        if(n==0){
            return true;
        }
        for(i=0;i<x;i++){
            if (x==1&&flowerbed[0]==0){
                flowerbed[0]=1;
                n--;
                break;
            }
            if (x==1&&flowerbed[0]==1){
                break;
            }
            if(i==0&&flowerbed[i+1]==0&&flowerbed[i]==0){
                flowerbed[i]=1;
                n--;
                if (n==0){
                    return true;
                }
            }
            else if(i>0&&i<x-1&&flowerbed[i]==0&&flowerbed[i+1]==0&&flowerbed[i-1]==0){
                flowerbed[i]=1;
                n--;
                if (n==0){
                    return true;
                }
            }
            else if(i==x-1&&flowerbed[i-1]==0&&flowerbed[i]==0){
                flowerbed[i]=1;
                n--;
                if (n==0){
                    return true;
                }
            }
        }
        if(n==0)
        return true;
        else
        return false;
    }
};