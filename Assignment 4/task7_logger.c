#include <stdio.h>
#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int head = 0;   /* next write position (also the oldest when full) */
int count = 0;  /* number of stored samples */

void insertSample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;
    if (count < BUFFER_SIZE) count++;
}

void printSamples(void) {
    int start = (count == BUFFER_SIZE) ? head : 0;
    for (int i = 0; i < count; i++)
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    printf("\n");
}

void printRaw(void) {
    printf("buffer: [");
    for (int i = 0; i < count; i++) printf("%d%s", buffer[i], i < count - 1 ? " " : "");
    printf("]\n");
}

int main() {
    int v;
    printf("Enter sensor values (enter -1 to stop):\n");
    while (scanf("%d", &v) == 1 && v != -1) {
        insertSample(v);
        printRaw();
    }
    printf("Samples (oldest -> newest): ");
    printSamples();
    return 0;
}
