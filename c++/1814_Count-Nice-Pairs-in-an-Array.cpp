class Solution {
public:
    int rev(int x){
        int y = 0;
        while(x > 0){
            y *= 10;
            y += (x % 10);
            x /= 10;
        }
        return y;
    }
    int countNicePairs(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i < n; ++i){
            for(int j = i+1; j < n; ++j){
                if(nums[i] + rev(nums[j]) == nums[j] + rev(nums[i])) ++cnt;
            }
        }
        return cnt;
    }
};

class Solution {
public:
    int rev(int x){
        int y = 0;
        while(x > 0){
            y *= 10;
            y += (x % 10);
            x /= 10;
        }
        return y;
    }
    int countNicePairs(vector<int>& nums) {
        int MOD = 1000000007;
        int n = nums.size();
        long long cnt = 0;
        unordered_map<int,int> group;
        // A + rev(B) == B + rev(A)
        // A - rev(A) == B - rev(B)
        for(int i = 0; i < n; ++i){
            int val = nums[i] - rev(nums[i]);
            ++group[val];
        }
        for(auto& [_, v] : group){
            long long addition = static_cast<long long>(v) * (v-1) / 2;
            cnt = (cnt + addition) % MOD;
        }

        return cnt;
    }
};