class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int f=-1,l=-1;
        // vector<int> vis(10,0);
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int a=s[i]-'0';
                if(a>f){
                    l=f;
                    f=a;
                }
                else if(a<f && a>l){
                    l=a;
                }
            }
        }
        return l;
    }
};