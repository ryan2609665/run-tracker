#include <stdio.h>

double calculate_pace(double distance_km, int duration_seconds) {
    return duration_seconds / distance_km;}

void print_pace(double pace_seconds) {
     int total = (int)(pace_seconds + 0.5);
     int minutes = total / 60;
     int seconds = total % 60;
     printf("%d:%02d/km\n", minutes, seconds);
}

int main(void) { 
    printf ("Welcome to RunTracker!\n");

    double distance;
    int duration;


printf("Enter distance in km: ");
if (scanf ("%lf", &distance) !=1) {
    printf("Error: Invalid distance.\n");
    return 1;
}

printf("Enter time duration in sec: ");
if (scanf ("%d", &duration) !=1) {
    printf("Error: Invalid duration.\n");
    return 1;
}

if (distance<= 0 || duration <= 0) { printf("Error: Distance and Duration must be positive.\n");
return 1;
}

print_pace(calculate_pace(distance, duration));
return 0;
}

