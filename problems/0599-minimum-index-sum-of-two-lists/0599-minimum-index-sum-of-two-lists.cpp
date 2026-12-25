class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,pair<int,int>> store;
        for(int i=0;i<list1.size();i++){
            string s=list1[i];
            cout<<store[s].first;
            store[s].first+=1;
            store[s].second+=i;
        }
        int m=3000;
        for(int i=0;i<list2.size();i++){
            string s=list2[i];
            store[s].first++;
            store[s].second+=i;
            if(store[s].first==2) m=min(m,store[s].second); 
        }
        vector<string> res;
        for(auto& x: store){
            if(x.second.first==2 && x.second.second==m) res.push_back(x.first);
        }
        return res;
    }
};