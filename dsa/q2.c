#include <stdio.h>

struct Schedule {
    int station;
    int hour;
    char train[20];
};

int main() {
    // Only active train schedules are stored (Row, Col, Value)
    struct Schedule timetable[3] = {
        {0, 8,  "Express 101"},
        {2, 14, "Superfast 202"},
        {4, 19, "Mail 303"}
    };

    printf("Active Train Schedules:\n");
    for (int i = 0; i < 3; i++) {
        printf("Station %d at %d:00 -> %s\n",
               timetable[i].station, timetable[i].hour, timetable[i].train);
    }
    return 0;
}