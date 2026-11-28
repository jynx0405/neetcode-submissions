class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> mpp1;
        unordered_map<char,int> mpp2;
        int n1=s1.size();
        int n2=s2.size();
        
        for(int i=0;i<n1;i++){
            mpp1[s1[i]]++;
            mpp2[s2[i]]++;
        }
        if(mpp1==mpp2) return true;
        int i=0;
        for(int a=n1;a<n2;a++){
            mpp2[s2[i]]--;
            if(mpp2[s2[i]]==0){
                mpp2.erase(s2[i]);
            }
            i++;
            mpp2[s2[a]]++;
            if(mpp1==mpp2) return true;
        }

        return false;
    }
};
