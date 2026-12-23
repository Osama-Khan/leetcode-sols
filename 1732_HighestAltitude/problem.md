# 1732. Find the Highest Altitude

**Difficulty:** Easy

Find the highest altitude reached by a biker during a road trip.

The road trip consists of `n + 1` points at various altitudes. The biker starts at point `0`, which has an altitude of `0`.

You are given an integer array `gain` of length `n`, where `gain[i]` is the net gain in altitude between points `i` and `i + 1` for all `0 <= i < n`.

Return the highest altitude of a point.

## Examples

**Example 1**

```
Input: gain = [-5,1,5,0,-7]
Output: 1
```

Explanation:
- The altitudes of the points are `[0,-5,-4,1,1,-6]`.
- The highest altitude is `1`.

**Example 2**

```
Input: gain = [-4,-3,-2,-1,4,3,2]
Output: 0
```

Explanation:
- The altitudes of the points are `[0,-4,-7,-9,-10,-6,-3,-1]`.
- The highest altitude is `0`, at the starting point.

## Constraints

- `n == gain.length`
- `1 <= n <= 100`
- `-100 <= gain[i] <= 100`
