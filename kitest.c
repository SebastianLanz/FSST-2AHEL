
#include <stdio.h>
#include <stdlib.h>

struct Contact {
    char *firstname;
    char *lastname;
    char *email;
};

int menu() {
    int x;

    printf("\nWas moechten Sie tun?\n");
    printf("(1) Kontakt anlegen\n");
    printf("(2) Kontakt bearbeiten\n");
    printf("(3) Kontakt suchen\n");
    printf("(4) Kontakte auflisten\n");
    printf("(5) Beenden\n");

    scanf("%d", &x);

    return x;
}

void create(struct Contact *c) {

    c->firstname = malloc(80);
    c->lastname = malloc(80);
    c->email = malloc(80);

    if (c->firstname == NULL ||
        c->lastname == NULL ||
        c->email == NULL) {
        printf("Speicherfehler!\n");
        exit(1);
    }

    printf("Vorname:\n");
    scanf("%79s", c->firstname);

    printf("Nachname:\n");
    scanf("%79s", c->lastname);

    printf("E-Mail:\n");
    scanf("%79s", c->email);

}

void list(struct Contact c[], int count) {

    for (int i = 0; i < count; i++) {

        printf("\nKontakt %d:\n", i + 1);
        printf("Vorname: %s\n", c[i].firstname);
        printf("Nachname: %s\n", c[i].lastname);
        printf("E-Mail: %s\n", c[i].email);

    }
}

int main() {

    struct Contact c[80];
    int count = 0;
    int opt;

    do {

        opt = menu();

        if (opt == 1) {

            if (count < 80) {
                create(&c[count]);
                count++;
            }
            else {
                printf("Kontaktliste voll!\n");
            }

        }

        else if (opt == 4) {

            list(c, count);

        }

    } while (opt != 5);

    // Speicher freigeben
    for (int i = 0; i < count; i++) {
        free(c[i].firstname);
        free(c[i].lastname);
        free(c[i].email);
    }

    return 0;
}
