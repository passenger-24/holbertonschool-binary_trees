size_t binary_tree_depth(const binary_tree_t *tree)
{
	/* Brique 1 : ma main ne touche rien */
	if (tree == NULL)
		return (0);

	/* Brique 2 : je suis déjà au bout (personne au-dessus) */
	if (tree->parent == NULL)
		return (0);

	/* Brique 3 : un pas vers parent + 1 jeton */
	return (binary_tree_depth(tree->parent) + 1);
}
