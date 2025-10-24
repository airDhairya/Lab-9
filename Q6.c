#include <stdio.h>

struct playerInfo
{
    char name[50];
    char teamName[50];
    float average;
};

void inputDetails(struct playerInfo players[], int count);
void sort(struct playerInfo players[], int count);
void printDetails(struct playerInfo players[], int count);

int main()
{
    int count;
    printf("Enter the number of players: ");
    scanf("%d", &count);

    struct playerInfo players[count];
    inputDetails(players, count);
    sort(players, count);
    printDetails(players, count);

    return 0;
}

void inputDetails(struct playerInfo players[], int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("Player %d details:\n", i + 1);
        printf("Player name: ");
        scanf(" %[^\n]", players[i].name);
        printf("Player team name: ");
        scanf(" %[^\n]", players[i].teamName);
        printf("Player batting average: ");
        scanf("%f", &players[i].average);
    }
}

void sort(struct playerInfo players[], int count)
{
    struct playerInfo temp;
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - 1 - i; j++)
        {
            if (players[j].average < players[j + 1].average)
            {
                temp = players[j];
                players[j] = players[j + 1];
                players[j + 1] = temp;
            }
        }
    }
}

void printDetails(struct playerInfo players[], int count)
{
    printf("\nPlayers sorted by batting average:\n");
    for (int i = 0; i < count; i++)
    {
        printf("%s\n", players[i].name);
    }
}
