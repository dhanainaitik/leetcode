class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_map<int,int>mp;
        
        for(int i=0 ; i<friends.size() ; i++){
            mp[friends[i]]++;
        }

        int idx=0;  
        for(int i=0 ; i<order.size() ; i++){
            if(mp.find(order[i]) != mp.end()){
                friends[idx++] = order[i];
            }          
        }
        return friends;
    }   
};