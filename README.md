# Lab 9: Reverse an Array In Place

- **Course Section:** CIS-165-B030
- **Source File:** `reverse_array.cpp`
- **Environment:** Windows 11, C++17 (`g++ -std=c++17 -Wall -Wextra` / OnlineGDB)

## Initial Plan
- **Starting data / inputs:** An integer array of size `ARRAY_SIZE` (default `9`), populated with random integers in the inclusive range `[0, 99]` via `std::rand()` (or temporarily replaced with fixed arrays during testing).
- **Variables & constants:** Named constants `ARRAY_SIZE`, `MIN_VALUE`, `MAX_VALUE`; integer array `values`; loop counter `i`; `midpoint`; `opposite_index`; swap helper `temp`.
- **Calculations & comparisons:** Compute `midpoint = ARRAY_SIZE / 2` and loop while `i < midpoint`. Pair each left index `i` with `opposite_index = ARRAY_SIZE - 1 - i`.
- **Checks:** Verify odd length (`9`), even length (`4`), single-element (`1`), repeated/negative values, and a final random run where every index matches the reverse of the recorded original array.
- **Expected output:** Labeled original array followed by the same array mutated in place into reversed order.

## Compile and Run Instructions
### g++ (C++17)
```bash
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array
```

### OnlineGDB
1. Open `reverse_array.cpp`.
2. Select **C++17** as the language standard.
3. Click **Run**.

## Restored Temporary Changes
- Restored `ARRAY_SIZE = 9` and re-enabled `std::srand` / `std::rand()` population after completing fixed-array tests; kept the in-place swap loop unchanged across all runs.

## Test Results

| Test / Data | Expected Result | Actual Output | Match? (Yes/No) | Notes / Fixes |
| :--- | :--- | :--- | :--- | :--- |
| `[1,4,9,16,9,7,4,9,11]` (temp `ARRAY_SIZE = 9`) | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | `<Yes>` | Odd length; middle element `9` stays at index 4 |
| `[1,2,3,4]` (temp `ARRAY_SIZE = 4`) | `[4, 3, 2, 1]` | `[4, 3, 2, 1]` | `<Yes>` | Even length; 2 swaps |
| `[5]` (temp `ARRAY_SIZE = 1`) | `[5]` | `[5` | `<Yes>` | `midpoint` is `0`; 0 swaps |
| `[-4, 2, -4, 0, 2, 8]` (temp `ARRAY_SIZE = 6`) | `[8, 2, 0, -4, 2, -4]` | `[8, 2, 0, -4, 2, -4]` | `<Yes>` | Repeated and negative values; 3 swaps |
| Final random-populated array `[59, 39, 45, 4, 75, 32, 38, 62, 80]`(`rand()`, `ARRAY_SIZE = 9`) | `[80, 62, 38, 32, 75, 4, 45, 39, 59]` | `[80, 62, 38, 32, 75, 4, 45, 39, 59]` | `<Yes>` | Verified all 9 positions; middle element 75 unchanged |

## Code Explanation
- **Pairing left and right indices & loop stop:** Index `i` pairs with `ARRAY_SIZE - 1 - i`. The loop runs while `i < ARRAY_SIZE / 2` so it stops at the midpoint and never swaps elements back a second time.
- **First two swaps in `[1, 4, 9, 16, 9, 7, 4, 9, 11]`:**
  1. `i = 0`: `temp = values[0]` (`1`), `values[0] = values[8]` (`11`), `values[8] = temp` (`1`).
  2. `i = 1`: `temp = values[1]` (`4`), `values[1] = values[7]` (`9`), `values[7] = temp` (`4`).
- **In-place reversal vs. printing backward:** Reversing in place permanently rearranges the elements stored inside `values` for any later code. Printing backward only changes the display order while leaving `values` in its original order.
- **Checking odd, even, and single-element lengths:** Temporary `ARRAY_SIZE` values of `9` (odd), `4` (even), and `1` (single element) test `ARRAY_SIZE / 2` producing `4`, `2`, and `0` swaps respectively.
