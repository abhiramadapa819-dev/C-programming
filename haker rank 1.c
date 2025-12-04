#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#define MAX_CHARACTERS 1005
#define MAX_PARAGRAPHS 5

// Return kth word in mth sentence of nth paragraph
char* kth_word_in_mth_sentence_of_nth_paragraph(char**** document, int k, int m, int n) {
    return document[n-1][m-1][k-1];
}

// Return kth sentence in mth paragraph
char** kth_sentence_in_mth_paragraph(char**** document, int k, int m) {
    return document[m-1][k-1];
}

// Return kth paragraph
char*** kth_paragraph(char**** document, int k) {
    return document[k-1];
}

// Parse text into document structure
char**** get_document(char* text) {
    char**** document = malloc(MAX_PARAGRAPHS * sizeof(char***));
    int para_idx = 0;

    // Split paragraphs by '\n'
    char* paragraph = strtok(text, "\n");
    while (paragraph != NULL) {
        document[para_idx] = malloc(100 * sizeof(char**));
        int sent_idx = 0;

        // Split sentences by '.'
        char* sentence = strtok(paragraph, ".");
        while (sentence != NULL) {
            document[para_idx][sent_idx] = malloc(100 * sizeof(char*));
            int word_idx = 0;

            // Split words by space
            char* word = strtok(sentence, " ");
            while (word != NULL) {
                document[para_idx][sent_idx][word_idx] = word;
                word_idx++;
                word = strtok(NULL, " ");
            }
            sent_idx++;
            sentence = strtok(NULL, ".");
        }
        para_idx++;
        paragraph = strtok(NULL, "\n");
    }
    return document;
}

char* get_input_text() {	
    int paragraph_count;
    scanf("%d", &paragraph_count);

    char p[MAX_PARAGRAPHS][MAX_CHARACTERS], doc[MAX_CHARACTERS];
    memset(doc, 0, sizeof(doc));
    getchar();
    for (int i = 0; i < paragraph_count; i++) {
        scanf("%[^\n]%*c", p[i]);
        strcat(doc, p[i]);
        if (i != paragraph_count - 1)
            strcat(doc, "\n");
    }

    char* returnDoc = (char*)malloc((strlen(doc)+1) * sizeof(char));
    strcpy(returnDoc, doc);
    return returnDoc;
}

void print_word(char* word) {
    printf("%s", word);
}

void print_sentence(char** sentence) {
    int word_count;
    scanf("%d", &word_count);
    for(int i = 0; i < word_count; i++){
        printf("%s", sentence[i]);
        if( i != word_count - 1)
            printf(" ");
    }
} 

void print_paragraph(char*** paragraph) {
    int sentence_count;
    scanf("%d", &sentence_count);
    for (int i = 0; i < sentence_count; i++) {
        print_sentence(*(paragraph + i));
        printf(".");
    }
}

int main() {
    char* text = get_input_text();
    char**** document = get_document(text);

    int q;
    scanf("%d", &q);

    while (q--) {
        int type;
        scanf("%d", &type);

        if (type == 3){
            int k, m, n;
            scanf("%d %d %d", &k, &m, &n);
            char* word = kth_word_in_mth_sentence_of_nth_paragraph(document, k, m, n);
            print_word(word);
        }
        else if (type == 2){
            int k, m;
            scanf("%d %d", &k, &m);
            char** sentence = kth_sentence_in_mth_paragraph(document, k, m);
            print_sentence(sentence);
        }
        else{
            int k;
            scanf("%d", &k);
            char*** paragraph = kth_paragraph(document, k);
            print_paragraph(paragraph);
        }
        printf("\n");
    }     
}
