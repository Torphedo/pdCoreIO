#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "data_types.h"


typedef struct {
    char deck_name[0x16];
    char ai_name[0x16];
    u16 unknown;
    u16 health;
    char desc[240];
}partner_settings;
static_assert(sizeof(partner_settings) == 0x120, "Wrong questpartner partner settings size!");

typedef struct {
    u16 id;
    u16 group_idx;
    partner_settings settings[3];
}partner_entry;
static_assert(sizeof(partner_entry) == 868, "Wrong questpartner partner entry size!");

typedef struct {
    partner_entry entries[10];
}questpartners;
static_assert(sizeof(questpartners) == 8680, "Wrong questpartner file size!");

#ifdef __cplusplus
}
#endif
