#include <stdio.h>
#include <string.h>
#include <time.h>

#define MAX_BOOKS 100
#define NAME_LENGTH 50

// बुक स्ट्रक्चर
typedef struct {
    int id;
    char title[NAME_LENGTH];
    int isIssued;
} Book;

Book library[MAX_BOOKS];

// फंक्शंस की घोषणा (Prototypes)
void initializeBooks();
void searchBook();
void issueBook();
void calculatePenalty();
void displayMenu();

int main() {
    initializeBooks(); // 100 बुक्स लोड करना
    int choice;

    printf("--- Library Management System ---\n");

    while(1) {
        displayMenu();
        printf("\nअपना विकल्प चुनें: ");
        scanf("%d", &choice);
        getchar(); // बफर साफ करने के लिए

        switch(choice) {
            case 1: searchBook(); break;
            case 2: issueBook(); break;
            case 3: calculatePenalty(); break;
            case 4: return 0;
            default: printf("गलत विकल्प! फिर से कोशिश करें।\n");
        }
    }
    return 0;
}

// 1. 100 बुक्स को स्टोर करना
void initializeBooks() {
    for(int i = 0; i < MAX_BOOKS; i++) {
        library[i].id = i + 1;
        sprintf(library[i].title, "Book_%d", i + 1); // डमी नाम: Book_1, Book_2...
        library[i].isIssued = 0; // 0 मतलब उपलब्ध है
    }
}

// 2. बुक नेम के आधार पर सर्च करना
void searchBook() {
    char searchName[NAME_LENGTH];
    int found = 0;
    printf("सर्च करने के लिए बुक का नाम डालें: ");
    fgets(searchName, NAME_LENGTH, stdin);
    searchName[strcspn(searchName, "\n")] = 0; // न्यूलाइन हटाना

    for(int i = 0; i < MAX_BOOKS; i++) {
        if(strcasecmp(library[i].title, searchName) == 0) {
            printf("बुक मिल गई! ID: %d | स्थिति: %s\n", 
                   library[i].id, library[i].isIssued ? "Issue हो चुकी है" : "उपलब्ध है");
            found = 1;
            break;
        }
    }
    if(!found) printf("क्षमा करें, इस नाम की कोई बुक नहीं है।\n");
}

// 3. बुक इशू करना
void issueBook() {
    int id;
    printf("इशू करने के लिए बुक ID (1-100) डालें: ");
    scanf("%d", &id);

    if(id < 1 || id > MAX_BOOKS) {
        printf("गलत ID!\n");
    } else if(library[id-1].isIssued) {
        printf("यह बुक पहले ही किसी को दी जा चुकी है।\n");
    } else {
        library[id-1].isIssued = 1;
        printf("बुक '%s' सफलतापूर्वक इशू कर दी गई है।\n", library[id-1].title);
    }
}

// 4. पेनल्टी कैलकुलेशन (₹1 प्रति दिन)
void calculatePenalty() {
    int days;
    printf("कितने दिन की देरी हुई है? ");
    scanf("%d", &days);

    if(days <= 30) {
        printf("कोई पेनल्टी नहीं है (1 महीने तक फ्री है)।\n");
    } else {
        int extraDays = days - 30;
        int penalty = extraDays * 1; // ₹1 प्रति दिन
        printf("आपकी कुल पेनल्टी ₹%d है (%d दिन की देरी के लिए)।\n", penalty, extraDays);
    }
}

void displayMenu() {
    printf("\n1. बुक सर्च करें\n2. बुक इशू करें\n3. पेनल्टी चेक करें\n4. एग्जिट\n");
}