#include <stdio.h>
#include <unistd.h> // for sleep() function

int main() {
    int tank[10];      // each index = 10% of tank capacity
    int capacity = 10; // 10 parts = 100%
    int i;

    printf("💧 Water Tank Level Simulation 💧\n");
    printf("---------------------------------\n");

    // Step 1: Fill the tank
    printf("\n🚰 Filling the tank...\n");
    for (i = 0; i < capacity; i++) {
        tank[i] = 1; // filled
        printf("Tank Level: ");
        for (int j = 0; j < capacity; j++) {
            if (tank[j] == 1)
                printf("█"); // filled part
            else
                printf("░"); // empty part
        }
        printf("  %d%% full\n", (i + 1) * 10);
        sleep(1);
    }

    // Step 2: Tank is full
    printf("\n✅ Tank is FULL (100%%)\n");
    sleep(2);

    // Step 3: Empty the tank
    printf("\n🚿 Emptying the tank...\n");
    for (i = capacity - 1; i >= 0; i--) {
        tank[i] = 0; // emptied
        printf("Tank Level: ");
        for (int j = 0; j < capacity; j++) {
            if (tank[j] == 1)
                printf("█");
            else
                printf("░");
        }
        printf("  %d%% full\n", i * 10);
        sleep(1);
    }

    printf("\n🚫 Tank is EMPTY (0%%)\n");
    printf("---------------------------------\n");
    return 0;
}