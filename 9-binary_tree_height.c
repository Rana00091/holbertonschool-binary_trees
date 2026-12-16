#include "binary_trees.h"

/**
 * binary_tree_height - calculate hight of tree
 * @tree: pointer to root
 *
 * Return: hight of tree
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t right, left;

	if (tree == NULL || (tree->right == NULL && tree->left == NULL))
		return (0);

	right = binary_tree_height(tree->right);
	left = binary_tree_height(tree->left);

	if (right > left)
		return (right + 1);

	return (left + 1);
}
