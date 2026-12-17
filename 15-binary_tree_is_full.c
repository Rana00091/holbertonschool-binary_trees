#include "binary_trees.h"

/**
 * binary_tree_is_full - check if the tree is full
 * @tree: pointer to root
 *
 * Return: 1 if full 0 if not or null
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if ((tree->left != NULL && tree->right == NULL) ||
		 (tree->left == NULL && tree->right != NULL))
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	return (binary_tree_is_full(tree->left) && binary_tree_is_full(tree->right));
}
