#include "binary_trees.h"

/**
 * binary_tree_nodes - counts the nodes
 * @tree: pointer to root
 *
 * Return: nodes count
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	if (tree == NULL || (tree->right == NULL && tree->left == NULL))
		return (0);

	return (1 + binary_tree_nodes(tree->left) + binary_tree_nodes(tree->right));
}
