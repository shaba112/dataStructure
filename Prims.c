#include <stdio.h>
#include <stdbool.h>

#define MAX 100

bool contains(int set[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (set[i] == element)
            return true;
    }
    return false;
}

void printSet(int set[], int size)
{
    printf("{ ");
    for (int i = 0; i < size; i++)
    {
        printf("%d", set[i]);

        if (i < size - 1)
            printf(", ");
    }
    printf(" }\n");
}

void findUnion(int setA[], int sizeA, int setB[], int sizeB)
{
    int setC[MAX];
    int sizeC = 0;

    for (int i = 0; i < sizeA; i++)
    {
        if (!contains(setC, sizeC, setA[i]))
            setC[sizeC++] = setA[i];
    }

    for (int i = 0; i < sizeB; i++)
    {
        if (!contains(setC, sizeC, setB[i]))
            setC[sizeC++] = setB[i];
    }

    printf("Union (A U B): ");
    printSet(setC, sizeC);
}

void findIntersection(int setA[], int sizeA, int setB[], int sizeB)
{
    int setC[MAX];
    int sizeC = 0;

    for (int i = 0; i < sizeA; i++)
    {
        if (contains(setB, sizeB, setA[i]))
        {
            if (!contains(setC, sizeC, setA[i]))
                setC[sizeC++] = setA[i];
        }
    }

    printf("Intersection (A n B): ");
    printSet(setC, sizeC);
}

void findDifference(int setA[], int sizeA, int setB[], int sizeB)
{
    int setC[MAX];
    int sizeC = 0;

    for (int i = 0; i < sizeA; i++)
    {
        if (!contains(setB, sizeB, setA[i]))
        {
            if (!contains(setC, sizeC, setA[i]))
                setC[sizeC++] = setA[i];
        }
    }

    printf("Difference (A - B): ");
    printSet(setC, sizeC);
}

int main()
{
    int setA[MAX], setB[MAX];
    int sizeA, sizeB;

    printf("Enter the number of elements in Set A: ");
    scanf("%d", &sizeA);

    if (sizeA < 0 || sizeA > MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }

    printf("Enter elements of Set A:\n");

    for (int i = 0; i < sizeA; i++)
    {
        scanf("%d", &setA[i]);
    }

    printf("Enter the number of elements in Set B: ");
    scanf("%d", &sizeB);

    if (sizeB < 0 || sizeB > MAX)
    {
        printf("Invalid size!\n");
        return 1;
    }

    printf("Enter elements of Set B:\n");

    for (int i = 0; i < sizeB; i++)
    {
        scanf("%d", &setB[i]);
    }

    printf("\nSet A: ");
    printSet(setA, sizeA);

    printf("Set B: ");
    printSet(setB, sizeB);

    printf("--------------------------------\n");

    findUnion(setA, sizeA, setB, sizeB);

    findIntersection(setA, sizeA, setB, sizeB);

    findDifference(setA, sizeA, setB, sizeB);

    findDifference(setB, sizeB, setA, sizeA);

    return 0;
}
