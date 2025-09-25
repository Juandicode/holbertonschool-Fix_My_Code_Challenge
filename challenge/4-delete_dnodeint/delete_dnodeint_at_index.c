#include "lists.h"

/**
 * delete_dnodeint_at_index - deletes node at index of a dlistint_t list
 * @head: pointer to pointer to head
 * @index: index of node to delete (0-based)
 * Return: 1 on success, -1 on failure
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *node, *tmp;
	unsigned int i = 0;

	if (head == NULL || *head == NULL)
		return (-1);

	node = *head;

	/* delete head */
	if (index == 0)
	{
		tmp = node->next;
		if (tmp)
			tmp->prev = NULL;
		free(node);
		*head = tmp;
		return (1);
	}

	/* move to index */
	while (node && i < index)
	{
		node = node->next;
		i++;
	}

	if (node == NULL) /* index out of range */
		return (-1);

	/* unlink node */
	if (node->prev)
		node->prev->next = node->next;
	if (node->next)
		node->next->prev = node->prev;

	free(node);
	return (1);
}
