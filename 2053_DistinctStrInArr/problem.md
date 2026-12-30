# 2053. Kth Distinct String in an Array

**Difficulty:** Easy

Implement the `std::string kthDistinct(std::vector<std::string>& arr, int k)` function, which returns the `k`th distinct string in an array.

You are given an array of strings `arr` and an integer `k`. A distinct string is a string that is present only once in the array. Strings are considered in the order in which they appear in `arr`.

Return the `k`th distinct string present in `arr`, or an empty string `""` if there are fewer than `k` distinct strings.

## Examples

**Example 1**

```
Input: arr = ["d","b","c","b","c","a"], k = 2
Output: "a"
```

Explanation:
- `"b"` and `"c"` each appear twice, so they are not distinct.
- `"d"` appears once and comes first, so it is the 1st distinct string.
- `"a"` appears once and comes next, so it is the 2nd distinct string.
- Since `k == 2`, `"a"` is returned.

**Example 2**

```
Input: arr = ["aaa","aa","a"], k = 1
Output: "aaa"
```

Explanation:
- All strings in `arr` appear once, so all are distinct.
- Since `k == 1`, the 1st string, `"aaa"`, is returned.

**Example 3**

```
Input: arr = ["a","b","a"], k = 3
Output: ""
```

Explanation:
- `"a"` appears twice, so the only distinct string is `"b"`.
- There are fewer than 3 distinct strings, so an empty string `""` is returned.

## Constraints

- `1 <= k <= arr.length <= 1000`
- `1 <= arr[i].length <= 5`
- `arr[i]` consists of lowercase English letters.
