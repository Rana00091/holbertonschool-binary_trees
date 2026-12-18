#include "binary_trees.h"

/**
 * balance_height - Counts the levels in a subtree.
 * @tree: Root of the subtree.
 *
 * Return: Number of levels, or 0 for an empty subtree.
 */
static int balance_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (!tree)
		return (0);

	left = balance_height(tree->left);
	right = balance_height(tree->right);
	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree.
 * @tree: Root of the tree.
 *
 * Return: Left height minus right height, or 0 if tree is NULL.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (!tree)
		return (0);

	return (balance_height(tree->left) - balance_height(tree->right));
}
