#include "obscure_paths.h"

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "room.h"

// returns a new heap allocated string equal in content to `str`
static uint8_t *my_strdup(uint8_t *str)
{
    size_t len = strlen(str);
    char *res = calloc(len + 1, 1);
    if (!res)
    {
        return NULL;
    }

    strcpy(res, str);
    return res;
}

/*
** Returns the path of an `extension` file of the room `ri`, the game is
** installed at `path` and the returned string is heap allocated
** 
** for example: path = "C:\\Program Files\\Obscure"
**              ri = A003 (enum)
**              extension = "_n.tm"
** returns:     "C:\\Program Files\\Obscure\\data\\_levels\\a\\a003\\a003_n.tm"
*/
uint8_t *get_level_file_path(uint8_t *path, room_id ri, uint8_t *extension)
{
    uint8_t res[2048];
    uint8_t *path_room = path_from_ri(ri);
    uint8_t *ristr = ristr_from_ri(ri);
    strncpy(res, path, 2048);
    strcat(res, "\\");
    strcat(res, path_room);
    strcat(res, "\\");
    strcat(res, ristr);
    strcat(res, extension);

    return my_strdup(res);
}

// Returns the `allitems.it` path, the game is installed in `path`
uint8_t *get_allitems_path(uint8_t *path)
{
    uint8_t res[2048];
    strncpy(res, path, 2048);
    strcat(res, "\\data\\_common\\allitems.it");
    return my_strdup(res);
}