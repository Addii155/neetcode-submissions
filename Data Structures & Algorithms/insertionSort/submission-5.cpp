// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<vector<Pair>> insertionSort(vector<Pair>& pairs){
        vector<vector<Pair>>ans;
        int n = pairs.size();
        if(n==0) return ans;
        if(n==1 ) {
            ans.push_back(pairs);
            return ans;
        }

        ans.push_back(pairs);
        for(int i=1;i<n;i++)
        {
            int ele = pairs[i].key;
            Pair curr= pairs[i];
            int j=i-1;
            while(j>=0 && ele<pairs[j].key )
            {
                pairs[j+1] = pairs[j];
                j--;
            }
            pairs[j+1]=curr;
            ans.push_back(pairs);
        }
        return ans;
    }
};
