# 1_TwoSum.cpp

Note: `main` assumes a valid solution exists for the provided test cases. Add checks before accessing returned indices if using arbitrary input.

## Test Cases

The `main` function in `1_TwoSum.cpp` runs two example test cases. Details below describe the inputs and the expected console output:

- Test Case 1
  - Input: `nums = { 2, 7, 11, 15 }`, `target = 9`
  - Reason: `nums[0] + nums[1] == 2 + 7 == 9`
  - Expected console output: `Indices: [0, 1]`

- Test Case 2
  - Input: `nums = { 3, 2, 4 }`, `target = 6`
  - Reason: `nums[1] + nums[2] == 2 + 4 == 6`
  - Expected console output: `Indices: [1, 2]`

Validation note: `twoSum` returns a `std::vector<int>` that may be empty when no valid pair exists. When using the function with arbitrary inputs, check the returned vector size before accessing indices, for example:

if (result.size() == 2) { stdcout << "Indices: [" << result[0] << ", " << result[1] << "]\n"; } else { stdcout << "No valid pair found\n"; }

## Algorithm

- Approach: Single-pass hash map (`std::unordered_map`) that stores value → index.
- For each element compute `diff = target - nums[i]`. If `diff` exists in the map, return the pair of indices. Otherwise store the current value and index.

## Complexity

- Time: O(n) — single pass through input.  
- Space: O(n) — additional storage for the hash map.

## Notes

- Indices returned are zero-based.
- Implementation returns the first valid pair found.
- Use caution when inputs may have no valid pair; handle empty result before indexing.

