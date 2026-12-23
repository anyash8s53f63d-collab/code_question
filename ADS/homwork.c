#include <stdio.h>

int main() {
    int n;
    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    int x[n]; // Array size is set dynamically by the user

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x[i]);
    }

    printf("Output:\n");
    for (int i = 0; i < n; i++) {
        if (x[i] % 11 != 0) {
            printf("%d\n", x[i] % 11);
        }
    }

    return 0;
}
 // hashing compoment three are :
///  Hash Table: Hash table is typically an array of lists. 
///  It stores values corresponding to the keys. Hash stores the data in an associative manner in an array where each data value has its own unique index.

// Hash Function: Receives the input key and returns the index of an element in an array called a hash table. The index is known as the hash index .
 
// Key: A Key can be anything string or integer which is fed as input in the hash function the technique that determines an index or location for storage of an item in a data structure.
