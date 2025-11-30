#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[30];
    char director[50];
    int year;
    float rating;
};

int main() {

    struct Movie movies[50];  // array to store movies
    int count = 0;            // how many movies added
    int choice;
    char searchGenre[30];

    while (1) {

        printf("\nMovie Menu\n");
        printf("1. Add Movie\n");
        printf("2. Search by Genre\n");
        printf("3. Display All Movies\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear input buffer

        if (choice == 1) {

            printf("Enter movie title: ");
            fgets(movies[count].title, 50, stdin);

            printf("Enter genre: ");
            fgets(movies[count].genre, 30, stdin);

            printf("Enter director: ");
            fgets(movies[count].director, 50, stdin);

            printf("Enter release year: ");
            scanf("%d", &movies[count].year);

            printf("Enter rating: ");
            scanf("%f", &movies[count].rating);

            getchar(); // clear buffer
            count++;

            printf("Movie added successfully!\n");
        }

        else if (choice == 2) {

            printf("Enter genre to search: ");
            fgets(searchGenre, 30, stdin);

            printf("\nMovies of this Genre\n");

            int found = 0;

            for (int i = 0; i < count; i++) {
                if (strcmp(movies[i].genre, searchGenre) == 0) {
                    printf("\nTitle: %s", movies[i].title);
                    printf("Director: %s", movies[i].director);
                    printf("Year: %d\n", movies[i].year);
                    printf("Rating: %.1f\n", movies[i].rating);
                    found = 1;
                }
            }

            if (!found) {
                printf("No movie found with this genre.\n");
            }
        }

        else if (choice == 3) {

            printf("\nAll Movies\n");

            for (int i = 0; i < count; i++) {
                printf("\nMovie %d:\n", i + 1);
                printf("Title: %s", movies[i].title);
                printf("Genre: %s", movies[i].genre);
                printf("Director: %s", movies[i].director);
                printf("Year: %d\n", movies[i].year);
                printf("Rating: %.1f\n", movies[i].rating);
            }
        }

        else if (choice == 4) {
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}

