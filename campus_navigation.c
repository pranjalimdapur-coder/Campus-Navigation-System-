
#include <stdio.h>

#define V 5
#define INF 9999

int main()
{
    int graph[V][V] = {
        {0, 4, 2, 0, 0},
        {4, 0, 1, 5, 0},
        {2, 1, 0, 8, 10},
        {0, 5, 8, 0, 2},
        {0, 0, 10, 2, 0}
    };

    int dist[V], visited[V] = {0};
    int source, i, j, min, u;

    printf("Campus Locations:\n");
    printf("0 - Main Gate\n");
    printf("1 - Library\n");
    printf("2 - Canteen\n");
    printf("3 - Laboratory\n");
    printf("4 - Office\n");

    printf("\nEnter source location (0-4): ");
    scanf("%d", &source);

    for(i = 0; i < V; i++)
        dist[i] = INF;

    dist[source] = 0;

    for(i = 0; i < V-1; i++)
    {
        min = INF;
        u = -1;

        for(j = 0; j < V; j++)
        {
            if(!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;

        for(j = 0; j < V; j++)
        {
            if(graph[u][j] != 0 &&
               !visited[j] &&
               dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("\nShortest distances from source:\n");

    for(i = 0; i < V; i++)
    {
        if(dist[i] == INF)
            printf("Location %d: Not reachable\n", i);
        else
            printf("Location %d: %d units\n", i, dist[i]);
    }

    return 0;
}
