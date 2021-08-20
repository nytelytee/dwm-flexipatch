void
focusurgent(const Arg *arg)
{
	Monitor *m;
	Client *c = NULL;
	int i;
	for (m = mons; m && !c; m = m->next)
		for (c = m->clients; c && !c->isurgent; c = c->next);

	if (c) {
		for (i = 0; i < NUMTAGS && !((1 << i) & c->tags); i++);
		if (i < NUMTAGS) {
			if (((1 << i) & TAGMASK) != selmon->tagset[selmon->seltags])
				view(&((Arg) { .ui = 1 << i }));
			focus(c);
			arrange(c->mon);
			warp(c);
		}
	}
}

