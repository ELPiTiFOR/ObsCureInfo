#include "room.h"

#include <stddef.h>
#include <string.h>

room_id_short ris_from_ri(room_id room)
{
    return room_id_short_list[room];
}

char *ristr_from_ri(room_id room)
{
    return room_id_string_list[room];
}

room_id ri_from_ris(room_id_short room_short)
{
    size_t i = 0;
    size_t left_bound = 0;
    size_t right_bound = NB_ROOMS;

    while (left_bound + 1 != right_bound)
    {
        i = (right_bound - left_bound) / 2 + left_bound;
        room_id_short middle = room_id_short_list[i];
        if (middle == room_short)
        {
            return (room_id)i;
        }
        else if (middle > room_short)
        {
            right_bound = i;
        }
        else
        {
            left_bound = i + 1;
        }
    }

    if (room_id_short_list[left_bound] == room_short)
    {
        return (room_id)left_bound;
    }

    return NOROOM;

    /*
    for (size_t i = 0; i < NB_ROOMS; i++)
    {
        if (room_id_short_list[i] == room_short)
        {
            return (room_id)i;
        }
    }

    return NOROOM;
    */
}

char *ristr_from_ris(room_id_short room_short)
{
    room_id room = ri_from_ris(room_short);
    return room_id_string_list[room];
}

room_id ri_from_ristr(char *room_id)
{
    size_t i = 0;
    size_t left_bound = 0;
    size_t right_bound = NB_ROOMS;

    while (left_bound + 1 != right_bound)
    {
        i = (right_bound - left_bound) / 2 + left_bound;
        char *middle = room_id_string_list[i];
        int comparison = strcmp(middle, room_id);
        if (comparison == 0)
        {
            return i;
        }
        else if (comparison > 0)
        {
            right_bound = i;
        }
        else
        {
            left_bound = i + 1;
        }
    }

    if (strcmp(room_id_string_list[left_bound], room_id) == 0)
    {
        return left_bound;
    }

    return NOROOM;
}

room_id_short ris_from_ristr(char *room_id_str)
{
    room_id room = ri_from_ristr(room_id_str);
    return room_id_short_list[room];
}

char *path_from_ri(room_id room)
{
    char *room_string = ristr_from_ri(room);
    room_path[LEVELS_LETTER_FOLDER_INDEX] = room_string[0];
    strncpy(room_path + LEVELS_ROOM_FOLDER_INDEX, room_string, 4);
    return room_path;
}