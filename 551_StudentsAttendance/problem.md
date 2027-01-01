# 551. Student Attendance Record I

**Difficulty:** Easy
**Topics:** String

Implement the `bool checkRecord(string s)` function, which determines whether a student is eligible for an attendance award.

You are given a string `s` representing a student's attendance record, where each character describes one day:

- `'A'`: Absent
- `'L'`: Late
- `'P'`: Present

The student is eligible for the award if they meet **both** of the following criteria:

- They were absent (`'A'`) for strictly fewer than `2` days in total.
- They were never late (`'L'`) for `3` or more consecutive days.

Return `true` if the student is eligible for the award, or `false` otherwise.

## Examples

**Example 1**

```
Input: s = "PPALLP"
Output: true
```

Explanation:
- The student was absent on `1` day, which is fewer than `2`.
- The longest run of consecutive late days is `2`, which is fewer than `3`.
- Both criteria are met, so the result is `true`.

**Example 2**

```
Input: s = "PPALLL"
Output: false
```

Explanation:
- The student was absent on `1` day, which is fewer than `2`.
- The student was late on the last `3` days in a row, which breaks the second criterion.
- The student is not eligible, so the result is `false`.

## Constraints

- `1 <= s.length <= 1000`
- `s[i]` is either `'A'`, `'L'`, or `'P'`.
