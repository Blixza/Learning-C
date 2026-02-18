#include "stdio.h"
#include "X11/Xlib.h"
#include "unistd.h"

int main() {
    Display *dpy = XOpenDisplay(NULL);
    if (!dpy) return 1;

    Window root = DefaultRootWindow(dpy);
    int freeze_x, freeze_y, tmp_x, tmp_y;
    unsigned int mask;
    Window child;

    XQueryPointer(dpy, root, &child, &child, &freeze_x, &freeze_y, &tmp_x, &tmp_y, &mask);

    printf("МЫШЬ ЗАБЛОКИРОВАНА в точке (%d, %d)\n", freeze_x, freeze_y);
    printf("Нажми Ctrl+C в этом терминале, чтобы вернуть управление.\n");

    while (1) {
        XWarpPointer(dpy, None, root, 0, 0, 0, 0, freeze_x, freeze_y);
        
        XFlush(dpy);

        usleep(1000); 
    }

    XCloseDisplay(dpy);
    return 0;
}