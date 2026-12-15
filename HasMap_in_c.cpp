#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 100

// Structure for key-value pair
typedef struct Entry {
    char *key;
    char *value;
    struct Entry *next;
} Entry;

// Hash table structure
typedef struct {
    Entry *buckets[TABLE_SIZE];
} Dictionary;

// Hash function (djb2)
unsigned int hash(const char *key) {
    unsigned long hash = 5381;
    int c;
    while ((c = *key++)) {
        hash = ((hash << 5) + hash) + c; // hash * 33 + c
    }
    return hash % TABLE_SIZE;
}

// Create dictionary
Dictionary* create_dictionary() {
    Dictionary *dict = (Dictionary*) malloc(sizeof(Dictionary));  // <-- cast added
    if (!dict) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    for (int i = 0; i < TABLE_SIZE; i++) {
        dict->buckets[i] = NULL;
    }
    return dict;
}

// Insert or update
void dict_insert(Dictionary *dict, const char *key, const char *value) {
    unsigned int index = hash(key);
    Entry *entry = dict->buckets[index];

    // If key exists ? update
    while (entry != NULL) {
        if (strcmp(entry->key, key) == 0) {
            free(entry->value);
            entry->value = strdup(value);
            return;
        }
        entry = entry->next;
    }

    // Insert new entry
    Entry *new_entry = (Entry*) malloc(sizeof(Entry));  // <-- cast added
    if (!new_entry) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    new_entry->key = strdup(key);
    new_entry->value = strdup(value);
    new_entry->next = dict->buckets[index];

    dict->buckets[index] = new_entry;
}

// Get value
char* dict_get(Dictionary *dict, const char *key) {
    unsigned int index = hash(key);
    Entry *entry = dict->buckets[index];

    while (entry != NULL) {
        if (strcmp(entry->key, key) == 0)
            return entry->value;
        entry = entry->next;
    }
    return NULL;
}

// Remove key-value pair
void dict_remove(Dictionary *dict, const char *key) {
    unsigned int index = hash(key);
    Entry *entry = dict->buckets[index];
    Entry *prev = NULL;

    while (entry != NULL) {
        if (strcmp(entry->key, key) == 0) {

            if (prev)
                prev->next = entry->next;
            else
                dict->buckets[index] = entry->next;

            free(entry->key);
            free(entry->value);
            free(entry);
            return;
        }
        prev = entry;
        entry = entry->next;
    }
}

// Free dictionary
void free_dictionary(Dictionary *dict) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Entry *entry = dict->buckets[i];

        while (entry != NULL) {
            Entry *temp = entry;
            entry = entry->next;

            free(temp->key);
            free(temp->value);
            free(temp);
        }
    }
    free(dict);
}

// Example usage
int main() {
    Dictionary *dict = create_dictionary();

    dict_insert(dict, "name", "Alice");
    dict_insert(dict, "age", "25");
    dict_insert(dict, "city", "New York");

    printf("Name: %s\n", dict_get(dict, "name"));
    printf("Age: %s\n", dict_get(dict, "age"));
    printf("City: %s\n", dict_get(dict, "city"));

    dict_remove(dict, "age");

    printf("Age after removal: %s\n", dict_get(dict, "age"));

    free_dictionary(dict);
    return 0;
}
