Client * snexttiled(Client *c) {
	for (; c && (c->isfloating || !ISVISIBLE(c)); c = c->snext);
	return c;
}
