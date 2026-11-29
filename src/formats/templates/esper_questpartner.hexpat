struct PartnerSettings {
    char deck_name[0x16];
    char ai_name[0x16];
    u16 parameters_id;
    u16 health;
    char desc[240];
};

struct PartnerEntry {
    u16 id;
    u16 group_idx;
    PartnerSettings settings[3];
};

PartnerEntry entries[10] @ 0;