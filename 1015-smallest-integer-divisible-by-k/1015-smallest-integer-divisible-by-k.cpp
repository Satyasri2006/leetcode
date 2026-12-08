class Solution {
public:
    int smallestRepunitDivByK(int k) {
        int i,cnt=1;
        long long n=1;
        long long mod=1e9+7;
        unordered_set<int> st;
        if(k%2==0||k%5==0)return -1;
        for(i=0; i<k; i++){
            if(n%k==0){
                return cnt;
            }
            if(st.contains(n))return -1;
            st.insert(n);
            n=(n*10+1)%k;
            cnt++;
        }
        return -1;
    }
};