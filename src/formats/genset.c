#include <stddef.h>

#include "stageset.h"
#include "charaset.h"

const char* genset_get_text(const void* header, u32 offset, u32 size) {
    const stageset_header* h = (stageset_header*)header;
    if (h->string_pool_offset >= h->file_size) {
        return NULL; // Something's wrong with this file.
    }

    const s64 textbuf_size = h->file_size - h->string_pool_offset;
    assert(textbuf_size > 0);

    if (offset + size >= textbuf_size) {
        return NULL; // Out of bounds.
    }

    const char* textbuf = (const char*)header + h->string_pool_offset;
    return textbuf + offset;
}

const char* charaset_get_name(const charaset_header* header, u32 idx) {
    const charaset_entry* entry = &header->entries[idx];

    const ptrdiff_t predicted_offset = (ptrdiff_t)entry - (ptrdiff_t)&header;
    if (idx >= header->entry_count || predicted_offset >= header->file_size) {
        return NULL; // Out of bounds.
    }

    return genset_get_text(header, entry->name_offset, 0);
}

const char* stageset_get_name(const stageset_header* header, u32 idx) {
    const stageset_entry* entry = &header->entries[idx];

    const ptrdiff_t predicted_offset = (ptrdiff_t)entry - (ptrdiff_t)&header;
    if (idx >= header->entry_count || predicted_offset >= header->file_size) {
        return NULL; // Out of bounds.
    }

    return genset_get_text(header, entry->name_offset, 0);
}
