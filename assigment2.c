#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, x, y, z;
    double perimeter, s, area;
    double tolerance = 0.0001;
    printf("Enter three sides of the triangle: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    /* Validate the triangle */
    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a)
    {
        printf("Invalid Triangle\n");
        return 0;
    }

    /* Calculate perimeter, semi-perimeter and area */
    perimeter = a + b + c;
    s = perimeter / 2.0;
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf("Valid Triangle\n");

    /* Classify the triangle by its sides */
    if (a == b && b == c)
        printf("Equilateral Triangle\n");
    else if (a == b || b == c || a == c)
        printf("Isosceles Triangle\n");
    else
        printf("Scalene Triangle\n");
/* Arrange x and y as the smaller sides and z as largest */
    x = a;
    y = b;
    z = c;

    if (x > z) { double temp = x; x = z; z = temp; }
    if (y > z) { double temp = y; y = z; z = temp; }

    /* Check the Pythagorean condition for every valid triangle */
    if (fabs((x * x + y * y) - (z * z)) <= tolerance)
        printf("Right-Angled Triangle\n");
    else
        printf("Not a Right-Angled Triangle\n");

    printf("Perimeter = %.2lf\n", perimeter);
    printf("Area = %.2lf\n", area);

    return 0;
}
