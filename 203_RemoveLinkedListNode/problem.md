# 203. Remove Linked List Elements

**Difficulty:** Easy

Implement the `ListNode *removeElements(ListNode *head, int val)` function, which removes every node whose value equals `val` from a linked list.

You are given the `head` of a linked list and an integer `val`. Remove all nodes of the list where `Node.val == val`.

Return the new head of the list.

## Examples

**Example 1**

```
Input: head = [1,2,6,3,4,5,6], val = 6
Output: [1,2,3,4,5]
```

Explanation:
- The third and seventh nodes have the value `6`, so they are removed.
- The remaining nodes are `[1,2,3,4,5]`.

**Example 2**

```
Input: head = [], val = 1
Output: []
```

Explanation:
- The list has no nodes, so there is nothing to remove and the result is `[]`.

**Example 3**

```
Input: head = [7,7,7,7], val = 7
Output: []
```

Explanation:
- All four nodes have the value `7`, so all of them are removed.
- No nodes remain, so the result is `[]`.

## Constraints

- The number of nodes in the list is in the range `[0, 10⁴]`.
- `1 <= Node.val <= 50`
- `0 <= val <= 50`
