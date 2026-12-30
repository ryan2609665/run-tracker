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
printf("Enter distance in km: ");
scanf("%lf", &distance);
    int duration;
printf("Enter time duration in sec: ");
scanf("%d", &duration);
    print_pace(calculate_pace(distance, duration));
    return 0;
}

