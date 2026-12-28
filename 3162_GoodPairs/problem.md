# 3162. Find the Number of Good Pairs I

**Difficulty:** Easy

You are given two integer arrays, `nums1` and `nums2`, of lengths `n` and `m` respectively. You are also given a positive integer `k`.

A pair `(i, j)` is called good if `nums1[i]` is divisible by `nums2[j] * k`, where `0 <= i <= n - 1` and `0 <= j <= m - 1`.

Return the total number of good pairs.

## Examples

**Example 1**

```
Input: nums1 = [1,3,4], nums2 = [1,3,4], k = 1
Output: 5
```

Explanation:
- `nums1[0] = 1` is divisible by `1 * 1`, giving the pair `(0, 0)`.
- `nums1[1] = 3` is divisible by `1 * 1` and `3 * 1`, giving the pairs `(1, 0)` and `(1, 1)`.
- `nums1[2] = 4` is divisible by `1 * 1` and `4 * 1`, giving the pairs `(2, 0)` and `(2, 2)`.
- There are `5` good pairs in total.

**Example 2**

```
Input: nums1 = [1,2,4,12], nums2 = [2,4], k = 3
Output: 2
```

Explanation:
- The values of `nums2[j] * k` are `6` and `12`.
- Only `nums1[3] = 12` is divisible by them, giving the pairs `(3, 0)` and `(3, 1)`.
- There are `2` good pairs in total.

## Constraints

- `1 <= n, m <= 50`
- `1 <= nums1[i], nums2[j] <= 50`
- `1 <= k <= 50`
