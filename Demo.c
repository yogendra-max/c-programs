#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setcolor(RED);
    circle(200, 200, 100);

    setcolor(BLUE);
    line(100, 100, 300, 300);

    setfillstyle(SOLID_FILL, GREEN);
    floodfill(200, 200, RED);

    outtextxy(150, 350, "Hello Graphics!");

    getch();
    closegraph();
    return 0;
}
