#include "binary_trees.h"

/**
 * perfect_height - Checks a subtree and counts its levels.
 * @tree: Root of the subtree.
 *
 * Return: Number of levels if perfect, or -1 otherwise.
 */
static int perfect_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (!tree)
		return (0);

	left = perfect_height(tree->left);
	if (left < 0)
		return (-1);

	right = perfect_height(tree->right);
	if (left != right)
		return (-1);

	return (left + 1);
}

/**
 * binary_tree_is_perfect - Checks whether a binary tree is perfect.
 * @tree: Root of the tree.
 *
 * Return: 1 if perfect, otherwise 0.
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	return (tree != NULL && perfect_height(tree) > 0);
}
