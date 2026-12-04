#include <stdio.h>

int main() { int n, e, i, j, u, v, min, cost = 0; int a[20][3], parent[20], temp;

printf("Enter number of vertices: ");
scanf("%d", &n);

printf("Enter number of edges: ");
scanf("%d", &e);

printf("Enter edges (u v weight):\n");

for(i = 0; i < e; i++)
    scanf("%d%d%d", &a[i][0], &a[i][1], &a[i][2]);

for(i = 0; i < n; i++)
    parent[i] = i;

// Sort edges by weight
for(i = 0; i < e-1; i++)
{
    for(j = i+1; j < e; j++)
    {
        if(a[i][2] > a[j][2])
        {
            for(int k = 0; k < 3; k++)
            {
                temp = a[i][k];
                a[i][k] = a[j][k];
                a[j][k] = temp;
            }
        }
    }
}

printf("\nEdges in Minimum Spanning Tree:\n");

for(i = 0; i < e; i++)
{
    u = a[i][0];
    v = a[i][1];

    int x = u, y = v;

    while(parent[x] != x)
        x = parent[x];

    while(parent[y] != y)
        y = parent[y];

    if(x != y)
    {
        printf("%d - %d : %d\n", u, v, a[i][2]);
        cost += a[i][2];
        parent[y] = x;
    }
}

printf("Minimum cost = %d\n", cost);

return 0;


}
