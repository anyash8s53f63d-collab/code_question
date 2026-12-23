#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

// Initialize all slots to -1 (indicating empty)
void init() {
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

// Insert a key using Quadratic Probing
void insert(int key) {
    int hashIndex = key % SIZE;
    int i = 0;

    while (i < SIZE) {
        int probeIndex = (hashIndex + i * i) % SIZE;
        
        if (hashTable[probeIndex] == -1) {
            hashTable[probeIndex] = key;
            printf("Inserted %d at index %d\n", key, probeIndex);
            return;
        }
        i++;
    }
    printf("Could not insert %d (Table full or no valid quadratic slot found)\n", key);
}

// Search for a key in the hash table
void search(int key) {
    int hashIndex = key % SIZE;
    int i = 0;

    while (i < SIZE) {
        int probeIndex = (hashIndex + i * i) % SIZE;
        
        if (hashTable[probeIndex] == key) {
            printf("Key %d found at index %d\n", key, probeIndex);
            return;
        }
        if (hashTable[probeIndex] == -1) {
            break;
        }
        i++;
    }
    printf("Key %d not found in the hash table\n", key);
}

// Display the hash table
void display() {
    printf("\n--- Hash Table (Quadratic Probing) ---\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] != -1)
            printf("Index %d : %d\n", i, hashTable[i]);
        else
            printf("Index %d : EMPTY\n", i);
    }
    printf("--------------------------------------\n\n");
}

int main() {
    init();

    // Sample insertions causing collisions at index 3:
    // 23 -> index 3 (i=0)
    // 43 -> index (3 + 1^2) % 10 = 4 (i=1)
    // 13 -> index (3 + 2^2) % 10 = 7 (i=2)
    insert(23);
    insert(43);
    insert(13);
    insert(27);

    display();

    search(13);
    search(50);

    return 0;
}
