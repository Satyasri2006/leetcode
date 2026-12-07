class Solution {
public:
    int minimumBuckets(string hamsters) {
        int i,n=hamsters.size(),res=0;
        if(n==1){
            if(hamsters[0]=='.')return 0;
            return -1;
        }
        for(i=0; i<n; i++){
            if(i==0){
                if(hamsters[i]=='H'){
                    if(hamsters[i+1]=='H')return -1;
                    if(hamsters[i+1]=='.'){
                        hamsters[i+1]='F';
                        res++;
                    }
                }
            }
            else if(i==n-1){
                if(hamsters[i]=='H'){
                    if(hamsters[i-1]=='H')return -1;
                    if(hamsters[i-1]=='.'){
                        hamsters[i-1]='F';
                        res++;
                    }
                }
            }
            else{
                if(hamsters[i]=='H'){
                    if(hamsters[i-1]=='H'&&hamsters[i+1]=='H')return -1;
                    if(hamsters[i-1]=='F')continue;
                    if(hamsters[i+1]=='.'){
                        hamsters[i+1]='F';
                        res++;
                    }
                    else if(hamsters[i-1]=='.'){
                        hamsters[i-1]='F';
                        res++;
                    }
                }
            }
        }
        cout << hamsters << endl;
        return res;
    }
};