# Disjoint Set Union (DSU) Practice

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Data Structures](https://img.shields.io/badge/Data%20Structures-8B0000?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-darkgreen?style=for-the-badge)
![Git](https://img.shields.io/badge/Git-F05033?style=for-the-badge&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/GitHub-121011?style=for-the-badge&logo=github&logoColor=white)

A collection of C++ practice codes built while learning the **Disjoint Set Union (Union-Find)** data structure, from a basic parent-array `find` to path compression, union by size, and cycle detection in an undirected graph.

## Features

* **Find Using Loop (`find_using_loop.cpp`)**: Iterative `find` that walks up the parent array (`par[]`) until it reaches the leader node (`-1`), printing each node visited along the way.
* **Find Using Recursion, Optimized (`find_using_recursion_optimized.cpp`)**: Recursive `find` with **path compression**, so every visited node is pointed directly at its leader. Prints the parent array afterward to show the flattened structure.
* **Union by Size (`union.cpp`)**: `dsu_union()` merges two groups by attaching the smaller group under the larger one, tracking sizes in a `group_size[]` array.
* **Cycle Detection in an Undirected Graph (`cycle_detect_undeirected.cpp`)**: Reads a graph's edges and uses DSU to detect a cycle — if both endpoints of an edge already share the same leader, a cycle exists. Includes sample test cases in comments.

## Project Structure

```text
disjoint_set_union/
├── find_using_loop.cpp                  # Iterative find on a parent array
├── find_using_recursion_optimized.cpp   # Recursive find with path compression
├── union.cpp                            # DSU union by size
├── cycle_detect_undeirected.cpp         # Cycle detection in an undirected graph using DSU
└── README.md                            # Project documentation
```

## Learnings

Building these practice codes provided hands-on experience with:

* Representing disjoint sets with a parent array, where `-1` marks a group's leader.
* Finding a node's leader by traversing parent links, both iteratively and recursively.
* Applying **path compression** to flatten the tree and speed up future `find` calls (O(N) → nearly O(log N) amortized).
* Merging groups with **union by size** to keep the trees shallow.
* Using DSU to detect cycles in an undirected graph by checking whether an edge connects two nodes of the same group.
* Tracing parent-array changes step by step to understand how `find` and `union` modify the structure.
