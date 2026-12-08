#include <stdio.h>

int main (void) {
    int bugs = 1;

    for (int fix = 1; fix <= 3; fix++) {
        bugs*=2;
        printf("fix*%d -> bugs: %d]n", fix,bugs);
    }
    printf("it works on my  machine\n");
    return 0;
}