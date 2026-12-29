#include "binary_trees.h"

/**
 * subtree_height - counts levels in a subtree starting at tree
 * @tree: address of the starting node, or NULL
 *
 * Return: 0 if tree is NULL, otherwise 1 plus the taller child subtree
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
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: address of the root node to check, or NULL
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left_h;
	int right_h;
	int left_ok;
	int right_ok;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	left_h = subtree_height(tree->left);
	right_h = subtree_height(tree->right);
	left_ok = binary_tree_is_perfect(tree->left);
	right_ok = binary_tree_is_perfect(tree->right);

	if (left_h == right_h && left_ok == 1 && right_ok == 1)
		return (1);

	return (0);
}
