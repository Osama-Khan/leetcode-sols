# 205. Isomorphic Strings

**Difficulty:** Easy

Given two strings `s` and `t`, determine if they are isomorphic.

Two strings `s` and `t` are isomorphic if the characters in `s` can be replaced to get `t`. All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

Return `true` if `s` and `t` are isomorphic, and `false` otherwise.

## Examples

**Example 1**

```
Input: s = "egg", t = "add"
Output: true
```

Explanation:
- Mapping `'e'` to `'a'` and `'g'` to `'d'` turns `"egg"` into `"add"`.

**Example 2**

```
Input: s = "f11", t = "b23"
Output: false
```

Explanation:
- `'1'` would need to be mapped to both `'2'` and `'3'`, so `s` and `t` cannot be made identical.

**Example 3**

```
Input: s = "paper", t = "title"
Output: true
```

Explanation:
- Mapping `'p'` to `'t'`, `'a'` to `'i'`, `'e'` to `'l'`, and `'r'` to `'e'` turns `"paper"` into `"title"`.
- Both occurrences of `'p'` become `'t'`, and no two characters map to the same character.

## Constraints

- `1 <= s.length <= 5 * 10⁴`
- `t.length == s.length`
- `s` and `t` consist of any valid ASCII character.
