// Hash Map
class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> ds(n,0);
        for(int i = 0; i < n; ++i){
            int x = nums[i];
            int sum = 0;
            while(x > 0){
                sum += (x % 10);
                x /= 10;
            }
            ds[i] = sum;
        }
        long long cnt = 0;
        // maximum digital sum is 999999999
        // only make valid count for j-d >= 0
        vector<int> freq(100,0);
        for(int j = d; j < n; ++j){
            ++freq[ds[j-d]];
            cnt += freq[ds[j]];
        }
        return cnt;
    }
};

// Binary Search
class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> ds(n);
        unordered_map<int,vector<int>> group;
        for(int i = 0; i < n; ++i){
            int x = nums[i];
            int sum = 0;
            while(x > 0){
                sum += (x % 10);
                x /= 10;
            }
            group[sum].push_back(i);
            ds[i] = sum;
        }
        long long cnt = 0;
        for(int j = 0; j < n; ++j){
            vector<int>& vec = group[ds[j]];
            int k = lower_bound(vec.begin(), vec.end(), j-d) - vec.begin();
            if(vec[k] == j-d) ++k;
            cnt += k;
        }
        return cnt;
    }
};

class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> ds(n);
        unordered_map<int,vector<int>> group;
        for(int i = 0; i < n; ++i){
            int x = nums[i];
            int sum = 0;
            while(x > 0){
                sum += (x % 10);
                x /= 10;
            }
            group[sum].push_back(i);
            ds[i] = sum;
        }
        long long cnt = 0;
        for(int j = 0; j < n; ++j){
            vector<int>& vec = group[ds[j]]a;
            int k = upper_bound(vec.begin(), vec.end(), j-d) - vec.begin();
            cnt += k;
        }
        return cnt;
    }
};