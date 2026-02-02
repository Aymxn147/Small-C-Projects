# C Mini Projects

A small collection of my C programming exercises and mini projects. Each folder
(or `.c` file) is independent and can be compiled and run separately.

## Included Projects

### 1) ArrayList (dynamic array)
A simple `ArrayList`-style dynamic array for `int`:
- Tracks `size` and `capacity`
- Automatically grows when full (realloc)
- Basic operations: `add`, `length`, `get`, `contains`, `removeElement`

### 2) Tic-Tac-Toe (Console)
A terminal Tic-Tac-Toe game against a random bot:
- 3x3 gameplay displayed as a 5x5 character board (`|` and `-` separators)
- Player uses `X`, bot uses `O`
- Win-check for rows, columns, and diagonals

### 3) Tree (basic structure)
A minimal tree structure experiment:
- Node with `left`, `right`, and `el`
- `maxDepth()` to compute the depth of a tree
- Helpers: `mkleaf()`, `deleteTree()`
