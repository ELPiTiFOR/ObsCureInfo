#ifndef OBSCURE_PATHS_H
#define OBSCURE_PATHS_H

#include <stdint.h>

#include "room.h"

uint8_t *get_level_file_path(uint8_t *path, room_id ri, uint8_t *extension);
uint8_t *get_allitems_path(uint8_t *path);

#endif /* !OBSCURE_PATHS_H */