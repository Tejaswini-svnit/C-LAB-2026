#include <stdio.h>
#include <string.h>

struct Book {
    char title[100];
    char author[100];
    float price;
    int pages;
};

void readBookInfo(struct Book *b);
void displayBookInfo(const struct Book *b);

int main() {
    struct Book b1;
    
    readBookInfo(&b1);
    displayBookInfo(&b1);
    
    return 0;
}

void readBookInfo(struct Book *b) {
    printf("Book Title: ");
    fgets(b->title, sizeof(b->title), stdin);
    b->title[strcspn(b->title, "\n")] = '\0';

    printf("Author: ");
    fgets(b->author, sizeof(b->author), stdin);
    b->author[strcspn(b->author, "\n")] = '\0';

    printf("Price: ");
    scanf("%f", &b->price);

    printf("Pages: ");
    scanf("%d", &b->pages);
    
    while (getchar() != '\n');
}

void displayBookInfo(const struct Book *b) {
    printf("\n--- RESULT ---\n");
    printf("Title: %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Price: $%.2f\n", b->price);
    printf("Pages: %d\n", b->pages);
}
