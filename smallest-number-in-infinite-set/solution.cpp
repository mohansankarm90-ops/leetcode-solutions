// Problem: Smallest Number in Infinite Set (https://leetcode.com/submissions/detail/2199794036/)
// Runtime: 32 ms | Memory: 43.1 MB

class SmallestInfiniteSet {
private:
    int curr;
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    std::unordered_set<int> addedSet;
public:
    SmallestInfiniteSet() : curr(1) {}

    int popSmallest() {
        if (!minHeap.empty()) {
            int smallest = minHeap.top();
            minHeap.pop();
            addedSet.erase(smallest);
            return smallest;
        }
        return curr++;
    }

    void addBack(int num) {
        if (num < curr && addedSet.insert(num).second) {
            minHeap.push(num);
        }
    }
};
