#include <stdio.h>

void clear_program_area() {
       printf("\033[K"); // clears from cursor to end of line

}

int main() {
    printf("Line 1: Hello\n");
    printf("Line 2: World\n");

    getchar(); // wait for input

    clear_program_area();  // "clears" program output
    printf("Screen refreshed!\n");

    return 0;
}
