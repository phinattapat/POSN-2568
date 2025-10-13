#include <stdio.h>
#include <string.h>

struct Book {
    char title[100];
    char author[100];
};

struct Library {
    char name[100];
    struct Book books[10];
    int numBooks;
};

void displayLibrary(struct Library lib) {
    printf("\n===== Library: %s =====\n", lib.name);
    printf("Number of books: %d\n", lib.numBooks);
    for (int i = 0; i < lib.numBooks; i++) {
        printf("%d. Title: %s\n", i + 1, lib.books[i].title);
        printf("   Author: %s\n", lib.books[i].author);
    }
}

int findLibraryWithMostBooks(struct Library libs[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (libs[i].numBooks > libs[maxIndex].numBooks) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

void searchBook(struct Library libs[], int n, char searchTitle[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < libs[i].numBooks; j++) {
            if (strcmp(libs[i].books[j].title, searchTitle) == 0) {
                printf("\nBook \"%s\" found in library \"%s\"\n", searchTitle, libs[i].name);
                printf("Author: %s\n", libs[i].books[j].author);
                found = 1;
            }
        }
    }
    if (!found)
        printf("\nBook \"%s\" not found in any library\n", searchTitle);
}

int main() {
    struct Library libraries[2];

    for (int i = 0; i < 2; i++) {
        printf("Enter name of library %d: ", i + 1);
        fgets(libraries[i].name, sizeof(libraries[i].name), stdin);
        libraries[i].name[strcspn(libraries[i].name, "\n")] = '\0';

        printf("Enter number of books in this library (max 10): ");
        scanf("%d", &libraries[i].numBooks);
        getchar();

        for (int j = 0; j < libraries[i].numBooks; j++) {
            printf("\nBook %d:\n", j + 1);
            printf("Title: ");
            fgets(libraries[i].books[j].title, sizeof(libraries[i].books[j].title), stdin);
            libraries[i].books[j].title[strcspn(libraries[i].books[j].title, "\n")] = '\0';

            printf("Author: ");
            fgets(libraries[i].books[j].author, sizeof(libraries[i].books[j].author), stdin);
            libraries[i].books[j].author[strcspn(libraries[i].books[j].author, "\n")] = '\0';
        }
    }

    for (int i = 0; i < 2; i++) {
        displayLibrary(libraries[i]);
    }

    int maxIndex = findLibraryWithMostBooks(libraries, 2);
    printf("\nLibrary with the most books: %s (%d books)\n",
           libraries[maxIndex].name, libraries[maxIndex].numBooks);

    char searchTitle[100];
    printf("\nEnter book title to search: ");
    fgets(searchTitle, sizeof(searchTitle), stdin);
    searchTitle[strcspn(searchTitle, "\n")] = '\0';
    searchBook(libraries, 2, searchTitle);

    return 0;
}
