#include <stdio.h>
#include <math.h>

const float PI = 3.14;

void square()
{
    int side;
    printf("Side: ");
    scanf("%d", &side);

    float area = pow(side, 2);
    printf("Area: %f", area);
}

void circle()
{
    int radius;
    printf("Radius: ");
    scanf("%d", &radius);

    float area = PI * pow(radius, 2);

    printf("Area: %f", area);
}

void rectangle()
{
    int length, width;

    printf("Length: ");
    scanf("%d", &length);

    printf("Width: ");
    scanf("%d", &width);

    int area = length * width;

    printf("Area: %d", area);
}

void cone()
{
    int height, radius;

    printf("Height: ");
    scanf("%d", &height);

    printf("Radius: ");
    scanf("%d", &radius);

    float slant_height = sqrt(pow(height, 2) + pow(radius, 2));
    float area = PI * radius * slant_height + PI * pow(radius, 2);

    printf("Area: %f", area);
}

void cylinder()
{
    int height, radius;

    printf("Height: ");
    scanf("%d", &height);

    printf("Radius: ");
    scanf("%d", &radius);

    float area = 2 * (PI * pow(radius, 2)) + 2 * PI * radius * height;

    printf("Area: %f", area);
}

int main()
{
    int shape;

    printf("1. Square\n");
    printf("2. Circle\n");
    printf("3. Rectangle\n");
    printf("4. Cone\n");
    printf("5. Cylinder\n");

    printf("Enter the value of n: ", shape);
    scanf("%d", &shape);

    switch (shape)
    {
    case 1:
        square();
        break;
    case 2:
        circle();
        break;
    case 3:
        rectangle();
        break;
    case 4:
        cone();
        break;
    case 5:
        cylinder();
        break;

    default:
        printf("Invalid option");
        break;
    }

    return 0;
}