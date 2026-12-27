# 3894. Traffic Signal Color

**Difficulty:** Easy

Given an integer `timer`, determine the current state of a traffic signal.

The value `timer` represents the remaining time (in seconds) on the signal. The signal follows these rules:

- If `timer == 0`, the signal is `"Green"`.
- If `timer == 30`, the signal is `"Orange"`.
- If `30 < timer <= 90`, the signal is `"Red"`.

Return the current state of the signal. If none of these conditions are met, return `"Invalid"`.

## Examples

**Example 1**

```
Input: timer = 60
Output: "Red"
```

Explanation:
- `timer` is `60`, which satisfies `30 < timer <= 90`, so the signal is `"Red"`.

**Example 2**

```
Input: timer = 5
Output: "Invalid"
```

Explanation:
- `timer` is `5`, which does not satisfy any of the given conditions, so the result is `"Invalid"`.

## Constraints

- `0 <= timer <= 1000`
