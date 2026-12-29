#include "binary_trees.h"

/**
 * binary_tree_uncle - finds the uncle of a node
 * @node: address of the node to find the uncle of, or NULL
 *
 * Return: address of the uncle node, or NULL if none exists
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL || node->parent->parent == NULL)
		return (NULL);

	if (node->parent->parent->left == node->parent)
		return (node->parent->parent->right);

	return (node->parent->parent->left);
}
