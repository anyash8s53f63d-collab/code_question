class HashTable:
    def __init__(self, size=10):
        self.size = size
        # Create a list of empty lists (buckets) for chaining
        self.table = [[] for _ in range(self.size)]

    def _hash_function(self, key):
        # Built-in hash() handles strings/ints, modulo maps it to table size
        return hash(key) % self.size

    def insert(self, key, value):
        index = self._hash_function(key)
        # Update value if key already exists
        for pair in self.table[index]:
            if pair[0] == key:
                pair[1] = value
                return
        # Otherwise, append new key-value pair
        self.table[index].append([key, value])

    def get(self, key):
        index = self._hash_function(key)
        for pair in self.table[index]:
            if pair[0] == key:
                return pair[1]
        return None  # Key not found

# Example Usage
ht = HashTable()
ht.insert("apple", 100)
ht.insert("banana", 200)
print("Price of apple:", ht.get("apple"))  # Output: 100
