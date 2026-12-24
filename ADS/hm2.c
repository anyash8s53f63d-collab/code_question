#include <stdio.h>
#define SIZE 10 
//define the size 

int hashTable[SIZE];

// Initialize all slots to -1 (indicating empty)
void init() {
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

// Insert a key using Linear Probing
void insert(int key) {
    int hashIndex = key % SIZE;
    int i = 0;

    while (i < SIZE) {
        int probeIndex = (hashIndex + i) % SIZE;
        
        if (hashTable[probeIndex] == -1) {
            hashTable[probeIndex] = key;
            printf("Inserted %d at index %d\n", key, probeIndex);
            return;
        }
        i++;
    }
    printf("Hash Table is full! Could not insert %d\n", key);
}

// Search for a key in the hash table
void search(int key) {
    int hashIndex = key % SIZE;
    int i = 0;

    while (i < SIZE) {
        int probeIndex = (hashIndex + i) % SIZE;
        
        if (hashTable[probeIndex] == key) {
            printf("Key %d found at index %d\n", key, probeIndex);
            return;
        }
        // Stop early if an empty slot is encountered
        if (hashTable[probeIndex] == -1) {
            break;
        }
        i++;
    }
    printf("Key %d not found in the hash table\n", key);
}

// Display the hash table
void display() {
    printf("\n--- Hash Table (Linear Probing) ---\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] != -1)
            printf("Index %d : %d\n", i, hashTable[i]);
        else
            printf("Index %d : EMPTY\n", i);
    }
    printf("-----------------------------------\n\n");
}

int main() {
    init();

    // Sample insertions causing collisions (e.g., 23, 43, 13 all hash to index 3)
    insert(23);
    insert(43);
    insert(13);
    insert(27);
    insert(37);

    display();

    search(13);
    search(99);

    return 0;
}
