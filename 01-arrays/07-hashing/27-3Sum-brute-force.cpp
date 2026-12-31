#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>

auto start = std::chrono::steady_clock::now();

std::vector<std::vector<int>> twoSum(std::vector<int> &nums, int target) {
    std::vector<std::vector<int>> result;

    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (j == nums.size() - 1)
                break;

            for (int k = j + 1; k < nums.size(); k++) {
                if (nums[i] + nums[j] + nums[k] == target) {
                    // Check if the elements are already present in the result array
                    bool isDuplicate = false;
                    std::vector<int> triplet = {nums[i], nums[j], nums[k]};
                    std::sort(triplet.begin(), triplet.end());
                    for (const auto &existingTriplet : result) {
                        if (triplet == existingTriplet) {
                            isDuplicate = true;
                            break;
                        }
                    }

                    if (!isDuplicate) {
                        result.push_back(triplet);
                    }
                }
            }
        }
    }

    return result;
}

int main() {
    std::vector<int> nums = {-1, 0, 1, 2, -1, -4};
    // std::vector<int> nums = {
    int target = 0;
    std::vector<std::vector<int>> triplets = twoSum(nums, target);

    for (auto triplet : triplets) {
        for (auto num : triplet) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
    }

    auto end = std::chrono::steady_clock::now();
    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    std::cout << "Took " << ms.count() << " ms\n";
    return 0;
}
