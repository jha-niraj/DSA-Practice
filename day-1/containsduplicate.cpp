#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

// Brute Force: Here what I have done is simple as I have iterated the array two times and then each time I have compared the current number with the next number until the length of the array and then if the number anytime is equal then I returned true else false.
bool containsDuplicateBrute(vector<int> nums) {
    int len = nums.size();

    for(int i = 0; i < len; i++) {
        for(int j = i + 1; j < len; j++) {
            if(nums[i] == nums[j]) {
                return true;
            }
        }
    }

    return false;
}

// Two Pointer: 
bool containsDuplicateHashMapAndSet(vector<int>& nums) {
    unordered_map<int, int> freq;

    for(int num : nums) {
        if(freq[num] > 0) {
            return true;
        }
        freq[num]++;
    }

    return false;

    // unordered_set<int> res;

    // for(int num : nums) {
    //     if(res.count(num)) {
    //         return true;
    //     }
    //     res.insert(num);
    // }

    // return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};

    bool res = containsDuplicateBrute(nums);
    cout << "Contains Duplicate: " << (res ? "true" : "false") << endl;

    return 0;
}