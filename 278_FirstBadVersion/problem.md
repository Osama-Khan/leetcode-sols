# 278. First Bad Version

**Difficulty:** Easy
**Topics:** Binary Search, Interactive

Implement the `int firstBadVersion(int n)` function, which returns the first bad version of a product.

You are a product manager leading a team that is developing a new product. The latest version of the product fails the quality check. Each version is built on the previous one, so every version after a bad version is also bad.

There are `n` versions, `[1, 2, ..., n]`. You are given an API, `bool isBadVersion(int version)`, which returns whether `version` is bad.

Return the number of the first bad version, which causes all the following versions to be bad.

> **Note:** You should minimize the number of calls to the API.

## Examples

**Example 1**

```
Input: n = 5, bad = 4
Output: 4
```

Explanation:
- `isBadVersion(3)` returns `false`.
- `isBadVersion(5)` returns `true`.
- `isBadVersion(4)` returns `true`.
- Version `3` is good and version `4` is bad, so `4` is the first bad version.

**Example 2**

```
Input: n = 1, bad = 1
Output: 1
```

Explanation:
- There is only one version, and it is bad, so `1` is the first bad version.

## Constraints

- `1 <= bad <= n <= 2^31 - 1`
