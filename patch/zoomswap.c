Client *
findbefore(Client *c) {
	Client *p;
	if (!c || c == selmon->clients)
		return NULL;
	for (p = selmon->clients; p && p->next != c; p = p->next);
	return p;
}

