#include <stdio.h>
#include <windows.h> // For Sleep()

int main() {
    int i;
    int total = 30; // Length of the progress bar

    printf("Loading:\n");

    for(i = 0; i <= total; i++) {
        printf("["); // Start of the bar

        // Print filled part
        for(int j = 0; j < i; j++)
            printf("#");

        // Print empty part
        for(int j = i; j < total; j++)
            printf(" ");

        printf("] %d%%\r", (i * 100) / total); // Show percentage
        fflush(stdout); // Update output immediately
        Sleep(100); // Pause to make animation visible
    }

    printf("\nDone!\n");
    return 0;
}
