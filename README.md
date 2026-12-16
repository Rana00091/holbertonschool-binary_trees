# Binary Trees
 
A C project that implements basic operations on binary trees: creating nodes, inserting, deleting, traversing and measuring.
 
## Requirements
 
- Ubuntu 20.04 LTS
- gcc with `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty coding style
 
## Data structure
 
```c
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};
```
 
## Files
 
| File | Description |
| --- | --- |
| `binary_trees.h` | Structures and function prototypes |
| `0-binary_tree_node.c` | Creates a node |
| `1-binary_tree_insert_left.c` | Inserts a node as the left child |
| `2-binary_tree_insert_right.c` | Inserts a node as the right child |
| `3-binary_tree_delete.c` | Deletes an entire tree |
| `4-binary_tree_is_leaf.c` | Checks if a node is a leaf |
| `5-binary_tree_is_root.c` | Checks if a node is a root |
| `6-binary_tree_preorder.c` | Pre-order traversal |
| `7-binary_tree_inorder.c` | In-order traversal |
| `8-binary_tree_postorder.c` | Post-order traversal |
| `9-binary_tree_height.c` | Measures the height of a tree |
| `10-binary_tree_depth.c` | Measures the depth of a node |
| `11-binary_tree_size.c` | Measures the size of a tree |
 
## Usage
 
Compile a function with a test `main` file:
 
```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 binary_tree_print.c 0-main.c 0-binary_tree_node.c -o 0-node
./0-node
```
 
Output:
 
```
       .-------(098)-------.
  .--(012)--.         .--(402)--.
(006)     (016)     (256)     (512)
```

## Authors
Albaraa Azibi.
Rana Alhewaity.
