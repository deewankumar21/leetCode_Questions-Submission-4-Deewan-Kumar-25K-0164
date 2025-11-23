#include <stdio.h>
#include <stdlib.h>
#define MAX_HEIGHT 41

struct box
{
    int length;
    int width;
    int height;
};

typedef struct box box;

int get_volume(box b)
{
    return b.length * b.width * b.height;
}

int is_lower_than_max_height(box b)
{
    return b.height < MAX_HEIGHT;
}

int main()
{
    int n;

    printf("Welcome to Box Transport System!\n");
    printf("Tunnel height limit: %d feet\n\n", MAX_HEIGHT);

    printf("How many boxes? ");
    scanf("%d", &n);

    box *boxes = malloc(n * sizeof(box));

    printf("\nEnter dimensions for each box (length width height):\n");
    for (int i = 0; i < n; i++)
    {
        printf("Box %d: ", i + 1);
        scanf("%d%d%d", &boxes[i].length, &boxes[i].width, &boxes[i].height);
    }

    printf("\nBoxes that can fit through the tunnel:\n");
    for (int i = 0; i < n; i++)
    {
        if (is_lower_than_max_height(boxes[i]))
        {
            printf("Volume: %d\n", get_volume(boxes[i]));
        }
    }

    free(boxes);
    printf("\nThank you for using our service!\n");
    return 0;
}