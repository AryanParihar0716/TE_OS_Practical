#include <stdio.h>

void optimal(char string[], int frameSize, int count) {
    int faults = 0, end = 0;
    char frame[frameSize];

    printf("Page\tFrame\tPage Fault\n");
    printf("============================\n");

    for (int i = 0; i < count; i++) {
        int found = 0;

        // Check if the page is already in the frame
        for (int j = 0; j < end; j++) {
            if (frame[j] == string[i]) {
                found = 1;
                break;
            }
        }

        if (!found) {
            faults++;

            // If frame has empty space, add directly
            if (end < frameSize) {
                frame[end++] = string[i];
            } else {
                // Find the optimal page to replace
                int replace = -1, farthest = i;

                for (int j = 0; j < end; j++) {
                    int k;
                    for (k = i + 1; k < count; k++) {
                        if (frame[j] == string[k]) break;
                    }

                    // If page is never used again
                    if (k == count) {
                        replace = j;
                        break;
                    }

                    // Page used farthest in future
                    if (k > farthest) {
                        farthest = k;
                        replace = j;
                    }
                }

                if (replace != -1)
                    frame[replace] = string[i];
            }

            printf("%c\t", string[i]);
            for (int k = 0; k < end; k++) {
                printf("%c ", frame[k]);
            }
            printf("\tY\n");
        } else {
            printf("%c\t", string[i]);
            for (int k = 0; k < end; k++) {
                printf("%c ", frame[k]);
            }
            printf("\tN\n");
        }
    }

    printf("\nTotal Page Faults: %d\n", faults);
}

int main() {
    char string[50];
    int frameSize, count = 0;

    printf("Enter the reference string: ");
    scanf("%s", string);

    printf("Enter the frame size: ");
    scanf("%d", &frameSize);

    while (string[count] != '\0') count++;

    optimal(string, frameSize, count);
    return 0;
}

/*input
Enter the reference string: ABCDACBE
Enter the frame size: 3
Output
Page	Frame	Page Fault
============================
A	A 		Y
B	A B 		Y
C	A B C 		Y
D	D B C 		Y
A	D A C 		Y
C	D A C 		N
B	B A C 		Y
E	B E C 		Y

Total Page Faults: 6
*/