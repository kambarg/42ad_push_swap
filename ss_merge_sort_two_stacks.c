#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Function to push an element onto the stack
void push(int stack[], int *top, int value) {
    if (*top < MAX - 1) {
        stack[++(*top)] = value;
    }
}

// Function to pop an element from the stack
int pop(int stack[], int *top) {
    if (*top >= 0) {
        return stack[(*top)--];
    }
    return -1; // Stack underflow case
}

// Function to check if the stack is empty
int is_empty(int top) {
    return top == -1;
}

// Function to print the stack
void print_stack(int stack[], int top) {
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

// Function to merge two stacks into one sorted stack
void merge(int stack1[], int *top1, int stack2[], int *top2, int result_stack[], int *top_result) {
    while (!is_empty(*top1) && !is_empty(*top2)) {
        if (stack1[*top1] > stack2[*top2]) {
            push(result_stack, top_result, pop(stack1, top1));
        } else {
            push(result_stack, top_result, pop(stack2, top2));
        }
    }

    // Push remaining elements of stack1, if any
    while (!is_empty(*top1)) {
        push(result_stack, top_result, pop(stack1, top1));
    }

    // Push remaining elements of stack2, if any
    while (!is_empty(*top2)) {
        push(result_stack, top_result, pop(stack2, top2));
    }
}

// Function to split the stack into two halves and sort them using merge sort
void merge_sort(int stack[], int *top) {
    if (*top <= 0) {
        return; // Base case: A stack with 1 or 0 elements is already sorted
    }

    int mid = *top / 2;
    int stack1[MAX], stack2[MAX];
    int top1 = -1, top2 = -1;

    // Split the stack into two halves
    for (int i = 0; i <= mid; i++) {
        push(stack1, &top1, pop(stack, top));
    }
    while (!is_empty(*top)) {
        push(stack2, &top2, pop(stack, top));
    }

    // Recursively sort the two halves
    merge_sort(stack1, &top1);
    merge_sort(stack2, &top2);

    // Merge the two sorted halves back into the original stack
    merge(stack1, &top1, stack2, &top2, stack, top);
}

int main() {
    int stack[MAX];
    int top = -1;

    // Push elements onto the stack
    push(stack, &top, 3);
    push(stack, &top, 5);
    push(stack, &top, 1);
    push(stack, &top, 8);
    push(stack, &top, 2);

    printf("Original Stack: ");
    print_stack(stack, top);

    // Sort the stack using merge sort
    merge_sort(stack, &top);

    printf("Sorted Stack: ");
    print_stack(stack, top);

    return 0;
}