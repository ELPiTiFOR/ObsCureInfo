#ifndef ITEM_H
#define ITEM_H

#define NB_ITEMS 40

typedef enum
{
    //NO_ITEM_ID = 0x0000,
    WEAK_FLASHLIGHT = 0,
    BAT,
    OLD_PISTOL,
    LASER,
    SHOTGUN,
    METAL_BAR,
    LIGHT_GRENADE,
    GUN_WITH_FLASHLIGHT,
    YELLOW_FLASHLIGHT,
    POWERFUL_FLASHLIGHT,
    AUTOMATIC_PISTOL,
    REVOLVER,
    DOUBLE_BARREL_SHOTGUN,
    ALUMINIUM_BAT,
    LASER_GUN,
    SHOTGUN_AMMO,
    HANDGUN_AMMO,
    STATUETTE,
    SAFE,
    HOOK,
    FUSES,
    WOOD_PLANK,
    NEEDLE,
    SCREWDRIVER,
    PIECE_OF_PAPER,
    LEVER,
    FILM,
    PHOTO,
    DOCUMENT,
    MAP,
    BASEMENT_PLAN,
    KEY,
    DISC,
    TAPE,
    PLIERS,
    WHEEL,
    MEDKIT,
    VIDEO_TAPE,
    REEL_OF_WIRE,
    ENERGY_DRINK,
    NOITEM,

    // EMPTY_SLOT_,
    // CELLPHONE,
} item_index;

typedef enum
{
    //NO_ITEM_ID = 0x0000,
    WEAK_FLASHLIGHT_T = 0X00C9,
    BAT_T = 0x00CA,
    OLD_PISTOL_T = 0x00CB,
    LASER_T = 0x00CC,
    SHOTGUN_T = 0x00CE,
    METAL_BAR_T = 0x00D1,
    LIGHT_GRENADE_T = 0x00D2,
    GUN_WITH_FLASHLIGHT_T = 0x00D3,
    YELLOW_FLASHLIGHT_T = 0x00D5,
    POWERFUL_FLASHLIGHT_T = 0x00D6,
    AUTOMATIC_PISTOL_T = 0x00D7,
    REVOLVER_T = 0x00D8,
    DOUBLE_BARREL_SHOTGUN_T = 0x00D9,
    ALUMINIUM_BAT_T = 0x00DA,
    LASER_GUN_T = 0x00DC,
    SHOTGUN_AMMO_T = 0x0130,
    HANDGUN_AMMO_T = 0x0132,
    STATUETTE_T = 0x0191,
    SAFE_T = 0x0192,
    HOOK_T = 0x0194,
    FUSES_T = 0x0195,
    WOOD_PLANK_T = 0x0197,
    NEEDLE_T = 0x0199,
    SCREWDRIVER_T = 0x019A,
    PIECE_OF_PAPER_T = 0x019B,
    LEVER_T = 0x019C,
    FILM_T = 0x01F5,
    PHOTO_T = 0x01F6,
    DOCUMENT_T = 0x01F7,
    MAP_T = 0x01F8,
    BASEMENT_PLAN_T = 0x01F9,
    KEY_T = 0x0259,
    DISC_T = 0x025A,
    TAPE_T = 0x025B,
    PLIERS_T = 0x025C,
    WHEEL_T = 0x025E,
    MEDKIT_T = 0x025F,
    VIDEO_TAPE_T = 0x0261,
    REEL_OF_WIRE_T = 0x0263,
    ENERGY_DRINK_T = 0x0264,
    NOITEM_T = 0xFFFF,

    // EMPTY_SLOT_ = 0x00D4,
    // CELLPHONE = 0x0260,
} item_type;

typedef enum
{
    WEAK_FLASHLIGHT_SHORT = 0x66,
    BAT_SHORT = 0x69,
    OLD_PISTOL_SHORT = 0x6C,
    LASER_SHORT = 0x70,
    SHOTGUN_SHORT = 0x71,
    METAL_BAR_SHORT = 0x6A,
    LIGHT_GRENADE_SHORT = 0x73,
    GUN_WITH_FLASHLIGHT_SHORT = 0x74,
    YELLOW_FLASHLIGHT_SHORT = 0x67,
    POWERFUL_FLASHLIGHT_SHORT = 0x68,
    AUTOMATIC_PISTOL_SHORT = 0x6D,
    REVOLVER_SHORT = 0x6E,
    DOUBLE_BARREL_SHOTGUN_SHORT = 0x72,
    ALUMINIUM_BAT_SHORT = 0x6B,
    LASER_GUN_SHORT = 0x6F,
    SHOTGUN_AMMO_SHORT = 0x7A,
    HANDGUN_AMMO_SHORT = 0x7B,
    STATUETTE_SHORT = 0x83,
    SAFE_SHORT = 0x84,
    HOOK_SHORT = 0x85,
    FUSES_SHORT = 0x86,
    WOOD_PLANK_SHORT = 0x87,
    NEEDLE_SHORT = 0x89,
    SCREWDRIVER_SHORT = 0x8A,
    PIECE_OF_PAPER_SHORT = 0x8B,
    LEVER_SHORT = 0x8C,
    FILM_SHORT = 0x97,
    PHOTO_SHORT = 0x98,
    DOCUMENT_SHORT = 0x99,
    MAP_SHORT = 0x9A,
    BASEMENT_PLAN_SHORT = 0x9B,
    KEY_SHORT = 0xA1,
    DISC_SHORT = 0xA2,
    TAPE_SHORT = 0xA3,
    PLIERS_SHORT = 0xA4,
    WHEEL_SHORT = 0xA5,
    MEDKIT_SHORT = 0xA6,
    VIDEO_TAPE_SHORT = 0xA8,
    REEL_OF_WIRE_SHORT = 0xAA,
    ENERGY_DRINK_SHORT = 0xAB,
    NOITEM_SHORT = 0xFF,

    // EMPTY_SLOT_SHORT_ = 0x,
    // CELLPHONE_SHORT = 0x,
} item_type_short;

extern item_type item_type_list[NB_ITEMS];
extern item_type_short item_type_short_list[NB_ITEMS];
extern char *item_string_list[NB_ITEMS];

// item_index
// item_type
// item_type_short
// item_string
item_type it_from_ii(item_index item);
item_type_short its_from_ii(item_index item);
char *is_from_ii(item_index item);

item_index ii_from_it(item_type it);
item_type_short its_from_it(item_type it);
char *is_from_it(item_type it);

item_index ii_from_its(item_type_short its);
item_type it_from_its(item_type_short its);
char *is_from_its(item_type_short its);

item_index ii_from_is(char *is);
item_type it_from_is(char *is);
item_type_short its_from_is(char *is);

#endif /* !ITEM_H */