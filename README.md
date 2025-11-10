# 📘 DSA Problems & Explanations  

This document contains clear, short explanations of common **Data Structure & Algorithm** problems — all implemented in **C++**.

---

## 1️⃣ Find the Missing Number from 1 to n (Sum Formula Approach)

### Explanation
We are given an array containing `n-1` distinct numbers from `1` to `n`.  
We need to find which number is missing.

**Example:**
n = 5
arr = [1, 2, 4, 5]

Expected numbers: `1, 2, 3, 4, 5`  
Here, `1-1`, `2-2`, `4-4`, `5-5` cancel each other out after summing — only **3** remains, which is the missing number.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---

## 2️⃣ Longest Substring Without Repeating Characters (Sliding Window Approach)

### Explanation
We find the length of the longest substring where no characters repeat.

**How it works:**
- Use two pointers (`i`, `j`) as a sliding window.  
- Move `j` to expand and include new characters.  
- If a duplicate appears, move `i` until that duplicate is removed.  
- Keep updating the maximum window size where all characters are unique.

**Time Complexity:** O(n)  
**Space Complexity:** O(256) — for the character map.

---

## 3️⃣ Detect and Remove Loop in Linked List (Floyd’s Cycle Detection)

### How It Works
1. **Detect Loop:**  
   - Use two pointers — `slow` (1 step) and `fast` (2 steps).  
   - If they meet → loop exists.

2. **Find Start of Loop:**  
   - Move `slow` to the head.  
   - Move both `slow` and `fast` one step at a time.  
   - The meeting node is the start of the loop.

3. **Remove Loop:**  
   - Use a `prev` pointer to track the node before the meeting point.  
   - Set `prev->next = NULL`.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---

## 4️⃣ Reverse a Linked List in Groups of K

### Steps
- Take `k` nodes at a time.  
- Reverse those `k` nodes using a helper function.  
- Connect the previous reversed part to the new one.  
- Continue for all groups.  
- If remaining nodes are less than `k`, leave them as is.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---

## 5️⃣ Lowest Common Ancestor (LCA) of a Binary Tree

### Explanation
We need to find the **lowest common ancestor** of two given nodes in a binary tree.

**Base Condition:**
- If `root` is `NULL`, `p`, or `q`, return `root`.

**Recursive Step:**
- Search both left and right subtrees.  
- If both return non-null → current node is the LCA.  
- Else → return the non-null subtree.

**Time Complexity:** O(n)  
**Space Complexity:** O(h) — where h is the height of the tree.

---

## 6️⃣ Serialize and Deserialize a Binary Tree

### Serialization
- Perform Level Order Traversal (BFS).
- For each node:
  - If node exists → append its value + `,`
  - If node is NULL → append `#` (represents null pointer).

### Deserialization
- Split string by commas.
- First value is the root.
- Use a queue to attach left and right children level by level.
- If `#`, that position has no child.

**Time Complexity:** O(n)  
**Space Complexity:** O(n)

---

## 7️⃣ Shortest Path in an Unweighted Graph (BFS)

### Explanation
Start from the source node and explore all its neighbors, then their neighbors, and so on.  
The first time we reach a node, it's via the shortest path.  
We use a queue to maintain traversal order and update each node’s distance.

**Time Complexity:** O(V + E)  
**Space Complexity:** O(V + E)

---

## 8️⃣ Detect Cycle in a Directed Graph (DFS)

### Explanation
We perform DFS to explore nodes.

We maintain two arrays:  
- `vis[]` → visited nodes  
- `pathVis[]` → nodes in the current recursion path  

If we visit a node that’s already in the current recursion path, it means there’s a cycle.

**Time Complexity:** O(V + E)  
**Space Complexity:** O(V)

---

## 9️⃣ Kth Smallest Element in an Array (Max Heap Approach)

### Explanation
We use a max heap to keep track of the smallest `k` elements.

**Steps:**
- Push every element into the heap.  
- If heap size > k → remove largest element.  
- At the end, the heap’s top is the **kth smallest element**.

**Time Complexity:** O(n log k)  
**Space Complexity:** O(k)

---

## 🔟 Search in a Rotated Sorted Array

### Explanation
We use a modified binary search to handle rotation.

**Steps:**
- Find the middle element.  
- Check if left half or right half is sorted.  
- Decide which side to search based on target’s position.  
- Repeat until target is found or array ends.

**Time Complexity:** O(log n)  
**Space Complexity:** O(1)

---

## 1️⃣1️⃣ Design a LRU Cache (HashMap + Doubly Linked List)

### Explanation
We use a **doubly linked list** to maintain usage order and a **HashMap** for O(1) lookups.

- **Head →** Most Recently Used (MRU)  
- **Tail →** Least Recently Used (LRU)

**Main Idea:**
- **get(key):**
  - If not in map → return `-1`.
  - If found → move node to front (after head).
- **put(key, value):**
  - If key exists → update value and move to front.
  - If new key:
    - If full → remove least recently used node.
    - Insert new node after head.

**Time Complexity:** O(1) for both get and put.  
**Space Complexity:** O(capacity)

---

## 1️⃣2️⃣ Implement Dijkstra’s Algorithm

### Explanation
We use a **min-heap (priority queue)** to always pick the node with the smallest distance.

**Steps:**
- Initialize all distances to `INT_MAX` except the source (0).  
- Pop the node with the smallest distance from the heap.  
- Update distances for all its neighbors if a shorter path is found.  
- Repeat until all nodes are processed.

**Time Complexity:** O((V + E) log V)  
**Space Complexity:** O(V + E)
