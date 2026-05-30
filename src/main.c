#include <stdio.h>

#include "room.h"

int main(void)
{
    for (int i = 0; i < NB_ROOMS; i++)
    {
        room_id room = (room_id)i;
        printf("i = %2d | room_id = %s | room_id_short = %02X\n", i,
            ristr_from_ri(room), ris_from_ri(room));
    }

    return 0;
}