class RangeFreqQuery {
public:
    unordered_map<int,vector<int>> group;
    RangeFreqQuery(vector<int>& arr) {
        for(int i = 0; i < arr.size(); ++i){
            group[arr[i]].push_back(i);
        }
    }
    
    int query(int left, int right, int value) {
        vector<int>& vec = group[value];
        if(vec.empty()) return 0;
        int i = lower_bound(vec.begin(), vec.end(), left) - vec.begin();
        int j = upper_bound(vec.begin(), vec.end(), right) - vec.begin();
        return j - i;
    }
};

/**
 * Your RangeFreqQuery object will be instantiated and called as such:
 * RangeFreqQuery* obj = new RangeFreqQuery(arr);
 * int param_1 = obj->query(left,right,value);
 */