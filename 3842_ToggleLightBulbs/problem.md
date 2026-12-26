# 3842. Toggle Light Bulbs

**Difficulty:** Easy

Implement the `std::vector<int> toggleLightBulbs(std::vector<int> &bulbs)` function, which returns the light bulbs that are on after all toggles are applied.

You are given an array `bulbs` of integers between `1` and `100`. There are `100` light bulbs, numbered from `1` to `100`, and all of them are initially off.

For each element `bulbs[i]` in `bulbs`:

- If light bulb number `bulbs[i]` is currently off, switch it on.
- Otherwise, switch it off.

Return a list of integers denoting the light bulbs that are on in the end, sorted in ascending order. If no bulb is on, return an empty list.
