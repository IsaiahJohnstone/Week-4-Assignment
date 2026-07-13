#include <stdio.h>
#include "strlib.h"
#include <stdlib.h>

int main(void) {
    int choice;

      do {
        printf("\n= String & Array Toolkit =\n");
        printf("1. String length\n");
        printf("2. String copy (with truncation demo)\n");
        printf("3. String compare\n");
        printf("4. Reverse a string\n");
        printf("5. Count a character\n");
        printf("6. Convert to uppercase\n");
        printf("7. Array stats (min/max/avg)\n");
        printf("8. Find value in array\n");
        printf("9.Quit\n");
        printf("Enter choice (1-9):\n");
        char buffer[10];
        fgets(buffer, sizeof(buffer), stdin);
        choice = atoi(buffer);


        switch (choice) {
          
        case 1: {
            char s[100];

            printf("Enter a word: ");
            fgets(s, sizeof(s), stdin);

            int i = 0;
            while (s[i] != '\0') {
                if (s[i] == '\n') {
                 s[i] = '\0';
                 break;
                }
                i++;
        }

            printf("Length: %d\n", str_length(s));
            break;
        }

        case 2: {
            char src[100], dst[20];
            int size;

            printf("Enter string to copy: ");
            fgets(src, sizeof(src), stdin);

            printf("Enter destination buffer size: ");
            scanf("%d", &size);
            getchar();   // clears the leftover newline after scanf

            str_copy(dst, src, size);

            printf("Destination: %s\n", dst);

            break;
        }

        case 3: {
                char a[100], b[100];
                printf("Enter a string: ");
                fgets(a, sizeof(a), stdin);
                printf("Enter a string: ");
                fgets(b, sizeof(b), stdin);
                int result = str_compare(a, b);

                if (result < 0) {
                    printf("comes before\n");
                }
                else if (result > 0) {
                    printf("comes after\n");
                }
                else {
                    printf("same\n");
                }
                break;
            }

        case 4: {
            char s[100];

            printf("Enter string: ");
            fgets(s, sizeof(s), stdin);

            
            int i = 0;
            while (s[i] != '\0') {
                if (s[i] == '\n') {
                    s[i] = '\0';
                    break;
                }
                i++;
            }

            str_reverse(s);

            printf("Reversed: %s\n", s);

            break;
            }

        case 5: {
                char s[100], c;
                printf("Enter a string: ");
                fgets(s, sizeof(s), stdin);
                printf("Enter character: ");
                scanf("%c", &c);
                getchar();
                printf("Count: %d\n", str_count_char(s, c));
                break;
            }

        case 6: {
                char s[100];
                printf("Enter a string: ");
                fgets(s, sizeof(s), stdin);
                str_to_upper(s);
                printf("Upper: %s\n", s);
                break;
            }

        case 7: {
            int arr[100], len;
            int i;
            int mn, mx;
            double avg;

            printf("Enter count then values: ");
            scanf("%d", &len);

            for (i = 0; i < len; i++) {
                scanf("%d", &arr[i]);
            }

            array_stats(arr, len, &mn, &mx, &avg);

            printf("min=%d  max=%d  avg=%.2f\n", mn, mx, avg);

            while (getchar() != '\n');
            break;
        }

        case 8: {
            int arr[100], len, target;
            int i;

            printf("Enter count then values: ");
            scanf("%d", &len);

            for (i = 0; i < len; i++) {
                scanf("%d", &arr[i]);
            }

            printf("Enter target: ");
            scanf("%d", &target);

            int index = array_find(arr, len, target);

            if (index == -1) {
                printf("Not found.\n");
            } else {
                printf("Found at index %d.\n", index);
            }
            while (getchar() != '\n');

            break;
        }

        case 9: printf("Goodbye!\n");  
          break;
        default: printf("Invalid choice. Try again.");

      } 
    }while (choice != 9);

  return 0;
  }