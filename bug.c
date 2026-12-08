#include <stdio.h>

  int main() {
      int count;

      printf("Enter a number: ");
      scanf("%d", &count);

      // Validate input
      if (count < 0) {
          printf("Please enter a positive number.\n");
          return 1;
      }

      printf("\nLooping %d times:\n", count);

      for (int i = 1; i <= count; i++) {
          printf("Iteration %d\n", i);
      }

      printf("Done!\n");
      return 0;
  }