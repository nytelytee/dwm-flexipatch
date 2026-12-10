void
key_up_keyrelease(XEvent *e)
{
	unsigned int i;
	int keysyms_return;
	KeySym* keysym;
	XKeyEvent *ev;
	ev = &e->xkey;
	keysym = XGetKeyboardMapping(dpy, (KeyCode)ev->keycode, 1, &keysyms_return);
	for (i = 0; i < LENGTH(keys_up); i++)
		if (*keysym == keys_up[i].keysym
		    && CLEANMASK(keys_up[i].mod) == CLEANMASK(ev->state)
		    && keys_up[i].func)
			keys_up[i].func(&(keys_up[i].arg));
}
