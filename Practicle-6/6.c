#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;

    // For equation (i) V = u + a*t
    printf("Enter u, a, t for V = u + a*t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    double V = u + a * t;
    printf("V = %.2lf\n", V);

    // For equation (ii) S = u*t + 0.5*a*t*t
    double S = u * t + 0.5 * a * t * t;
    printf("S = %.2lf\n", S);

    // For equation (iii) T = 2*a + sqrt(b) + 9*c
    printf("Enter a, b, c for T = 2*a + sqrt(b) + 9*c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    double T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2lf\n", T);

    // For equation (iv) H = sqrt(b*b + p*p)
    printf("Enter b, p for H = sqrt(b*b + p*p): ");
    scanf("%lf %lf", &b, &p);
    double H = sqrt(b * b + p * p);
    printf("H = %.2lf\n", H);

    return 0;
}
