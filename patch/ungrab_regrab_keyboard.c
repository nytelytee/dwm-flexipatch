#include <X11/extensions/XTest.h>

static int keyboard_ungrabbed = 0;

void ungrabkeyboard(const Arg *arg) {
    char map[32];
    int start, end, i;
		
		// Fake release all keys currently pressed
    XQueryKeymap(dpy, map);
    XDisplayKeycodes(dpy, &start, &end);
    for (i = start; i <= end; i++)
        if (map[i / 8] & (1 << (i % 8)))
            XTestFakeKeyEvent(dpy, i, False, 0);
    XSync(dpy, False);
		
		// Actually ungrab, active and passive
    XUngrabKeyboard(dpy, CurrentTime);
    XUngrabKey(dpy, AnyKey, AnyModifier, root);
    XSync(dpy, False);

    keyboard_ungrabbed = 1;
}

void regrabkeyboard(const Arg *arg) {
		keyboard_ungrabbed = 0;
    grabkeys();
}
