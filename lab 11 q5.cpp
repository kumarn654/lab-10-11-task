#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 20


typedef struct player {
    char name[30];
    int age;
    char position[20];
} player;


typedef struct team {
    char teamName[30];
    char sport[20];
    player players[MAX_PLAYERS];
    int playerCount;
} team;


void addPlayer(team *t) {
    int i = t->playerCount;
    printf("Enter player name: ");
    getchar(); 
    fgets(t->players[i].name, 30, stdin);
    t->players[i].name[strcspn(t->players[i].name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &t->players[i].age);
    getchar();

    printf("Enter position: ");
    fgets(t->players[i].position, 20, stdin);
    t->players[i].position[strcspn(t->players[i].position, "\n")] = '\0';

    t->playerCount++;
    printf("Player added!\n");
}


void searchByPosition(team t) {
    char pos[20];
    int found = 0;

    printf("Enter position to search: ");
    getchar();
    fgets(pos, 20, stdin);
    pos[strcspn(pos, "\n")] = '\0';

    for (int i = 0; i < t.playerCount; i++) {
        if (strcmp(t.players[i].position, pos) == 0) {
            printf("\nName: %s\nAge: %d\nPosition: %s\n", 
                t.players[i].name, t.players[i].age, t.players[i].position);
            found = 1;
        }
    }
    if (!found) {
        printf("No player found at this position.\n");
    }
}


void displayTeam(team t) {
    printf("\nTeam Name: %s\nSport: %s\n", t.teamName, t.sport);
    printf("Players:\n");
    for (int i = 0; i < t.playerCount; i++) {
        printf("%d. %s | Age: %d | Position: %s\n", 
            i+1, t.players[i].name, t.players[i].age, t.players[i].position);
    }
}

int main() {
    team t;
    t.playerCount = 0;
    int choice;

    printf("Enter team name: ");
    fgets(t.teamName, 30, stdin);
    t.teamName[strcspn(t.teamName, "\n")] = '\0';

    printf("Enter sport: ");
    fgets(t.sport, 20, stdin);
    t.sport[strcspn(t.sport, "\n")] = '\0';

    while (1) {
        printf("\n--- Team Menu ---\n");
        printf("1. Add Player\n2. Search by Position\n3. Display Team\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) 
		addPlayer(&t);
        else if (choice == 2) 
		searchByPosition(t);
        else if (choice == 3) 
		displayTeam(t);
        else if (choice == 4) 
		break;
        else 
		printf("Invalid choice!\n");
    }

    return 0;
}

