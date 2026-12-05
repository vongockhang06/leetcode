class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        string alice ="Alice";
        string bob = "Bob";
        string no = "None";
        vector<string> res;
        int alice_count=0;
        int bob_count=0;
        for(int i=0;i<rain.size()-1;i++){
            if(rain[i]==1){
                if(rain[i+1]==1){
                    if(alice_count<=bob_count){
                        alice_count+=1;
                        res.push_back(alice);
                    }
                    else{
                        bob_count+=1;
                        res.push_back(bob);
                    }
                }
                else{
                    bob_count+=1;
                    res.push_back(bob);
                }
            }
            else{
                    res.push_back(no);
            }
        }
        if(rain[rain.size()-1]==1) res.push_back(bob);
        else res.push_back(no);
        return res;
    }
};