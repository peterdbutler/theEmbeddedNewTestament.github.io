#include "type_qualifiers.h"

size_t count_char(const char *str, char c)
{
    /* TODO: walk str until '\0', count matches for c */
    (void)str;
    (void)c;
    return 0;
}

const char *status_to_string(int status)
{
    /* TODO: return the appropriate string literal for the status code */
    (void)status;
    return "UNKNOWN";
}

uint32_t read_register(volatile const uint32_t *reg)
{
    /* TODO: dereference reg and return its value */
    (void)reg;
    return 0;
}

void set_register_bits(volatile uint32_t *reg, const uint32_t mask)
{
    /* TODO: OR mask into *reg to set the indicated bits */
    (void)reg;
    (void)mask;
}
