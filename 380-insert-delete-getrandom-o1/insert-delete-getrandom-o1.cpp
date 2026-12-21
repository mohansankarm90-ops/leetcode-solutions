class RandomizedSet 
{
    vector<int> nums;
    unordered_map<int, int> valToIdx;

public:
    RandomizedSet() {}

    bool insert(int val) 
    {
        if (valToIdx.count(val)) return false;
        valToIdx[val] = nums.size();
        nums.push_back(val);
        return true;
    }

    bool remove(int val) 
    {
        auto it = valToIdx.find(val);
        if (it == valToIdx.end()) return false;

        int idx = it->second;
        int last = nums.back();

        nums[idx] = last;
        valToIdx[last] = idx;

        nums.pop_back();
        valToIdx.erase(it);
        return true;
    }

    int getRandom() 
    {
        return nums[rand() % nums.size()];
    }
};