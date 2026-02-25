#include <stdio.h> 
#include <string.h> 
int main() { 
int isbn[20]; 
int n, i, j, tempISBN; 
printf("Enter number of books: "); 
scanf("%d", &n); 
// Input ISBNs and titles 
for (i = 0; i < n; i++) { 
printf("Enter ISBN for book %d: ", i + 1); 
scanf("%d", &isbn[i]); 
} 
// Bubble sort by ISBN 
for (i = 0; i < n - 1; i++) { 
for (j = 0; j < n - i - 1; j++) { 
if (isbn[j] > isbn[j + 1]) { 
// Swap ISBNs 
tempISBN = isbn[j]; 
isbn[j] = isbn[j + 1]; 
isbn[j + 1] = tempISBN; 
} 
} 
} 
// Output sorted books 
printf("\nBooks sorted by ISBN:\n"); 
for (i = 0; i < n; i++) { 
printf("ISBN: %d\n", isbn[i]); 
} 
return 0; 
}
