#include "binary_trees.h"

/**
 * subtree_height - measures height of a subtree counted in nodes
 * @tree: pointer to the root node of the subtree
 *
 * Return: height in nodes (0 if tree is NULL, 1 for a leaf)
 */
static int subtree_height(const binary_tree_t *tree)
{
	int left_h;
	int right_h;

	if (tree == NULL)
		return (0);

	left_h = subtree_height(tree->left);
	right_h = subtree_height(tree->right);

	if (left_h > right_h)
		return (left_h + 1);

	return (right_h + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: balance factor (left height minus right height), or 0 if NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = subtree_height(tree->left);
	right_height = subtree_height(tree->right);

	return (left_height - right_height);
}
