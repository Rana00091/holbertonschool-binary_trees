#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the sibling of a node's parent.
 * @node: Node whose uncle is requested.
 *
 * Return: The uncle, or NULL if none exists.
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	if (!node || !node->parent || !node->parent->parent)
		return (NULL);

	parent = node->parent;
	grandparent = parent->parent;
	if (grandparent->left == parent)
		return (grandparent->right);

	return (grandparent->left);
}
