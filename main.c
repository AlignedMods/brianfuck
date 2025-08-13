#include <stdio.h>
#include <string.h>
#include <stdbool.h>

char buffer[30000];
int pointer = 0;

int main(int argc, char** argv) {
    if (argc < 2) {
        fprintf(stderr, "Error, no arguments passed!");
        return 1;
    }

    FILE* file = fopen(argv[1], "r");

    // this MIGHT be overkill
    char contents[100000];
    char temp[5000];

    bool inLoop = false;
    int loopPointer = 0;

    int pos = 0;

    while (fgets(temp, 5000, file)) {
        strcat(contents, temp);
    }

    // printf("Contents: %s, size: %lu\n", contents, strlen(contents));

    while (pos < strlen(contents)) {
        char c = contents[pos];

        switch (c) {
            case '>':
                pointer++;
                break;
            case '<':
                pointer--;
                break;
            case '+':
                buffer[pointer]++;
                break;
            case '-':
                buffer[pointer]--;
                break;
            case '.':
                printf("%c", buffer[pointer]);
                break;
            case ',':
                scanf("%c", &buffer[pointer]);
                break;
            case '[':
                inLoop = true;
                loopPointer = pos;
                break;
            case ']':
                if (buffer[pointer] != 0) { pos = loopPointer; }
                break;

            default:
                break;
        }

        pos++;
    }

    fclose(file);

    return 0;
}
