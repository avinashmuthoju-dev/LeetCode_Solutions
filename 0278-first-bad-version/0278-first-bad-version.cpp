// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l=0,r=n;
        long long res=INT_MAX;
        while(l<=r){
            long long mid=(long long)(l+r)/2;
            int ans=isBadVersion(mid);
            if(ans){
                r=mid-1;
                res=min(res,mid);
            }
            else{
                l=mid+1;
            }
        }
        return res;
    }
};