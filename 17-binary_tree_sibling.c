#include "binary_trees.h"

/**
 * binary_tree_sibling - Finds the other child of a node's parent.
 * @node: Node whose sibling is requested.
 *
 * Return: The sibling, or NULL if none exists.
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (!node || !node->parent)
		return (NULL);
	if (node->parent->left == node)
		return (node->parent->right);

	return (node->parent->left);
}
