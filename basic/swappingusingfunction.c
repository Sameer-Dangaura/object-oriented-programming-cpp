#include <stdio.h>
// Function to swap two numbers
int swapNumbers(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    return a;
}

int main() {
   int num1, num2, s;

    // Read two numbers from the user
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Display the original numbers
    printf("Before swapping, numbers are: %d %d\n", num1, num2);

    // Swap the numbers using the function
    s=swapNumbers(num1, num2);

    // Display the original numbers again
    printf("After swapping, numbers a: %d\n", s);

    return 0;
}
