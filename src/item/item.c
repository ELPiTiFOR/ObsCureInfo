#include "item.h"

#include <stddef.h>
#include <string.h>

item_type_short its_from_ii(item_index item)
{
    return item_type_short_list[item];
}

item_type it_from_ii(item_index item)
{
    return item_type_list[item];
}

char *is_from_ii(item_index item)
{
    return item_string_list[item];
}

item_index ii_from_it(item_type it)
{
    /*
    for (size_t i = 0; i < NB_ITEMS; i++)
    {
        if (item_type_list[i] == it)
        {
            return (item_index)i;
        }
    }

    return NOITEM;
    */

    size_t i = 0;
    size_t left_bound = 0;
    size_t right_bound = NB_ITEMS;

    while (left_bound + 1 != right_bound)
    {
        i = (right_bound - left_bound) / 2 + left_bound;
        item_type middle = item_type_list[i];
        if (middle == it)
        {
            return (item_index)i;
        }
        else if (middle > it)
        {
            right_bound = i;
        }
        else
        {
            left_bound = i + 1;
        }
    }

    if (item_type_list[left_bound] == it)
    {
        return (item_index)left_bound;
    }

    return NOITEM;
}

item_type_short its_from_it(item_type it)
{
    item_index ii = ii_from_it(it);
    if (ii == NOITEM)
    {
        return NOITEM_SHORT;
    }

    return item_type_short_list[ii];
}

char *is_from_it(item_type it)
{
    item_index ii = ii_from_it(it);
    if (ii == NOITEM)
    {
        return NULL;
    }

    return item_string_list[ii];
}

item_index ii_from_its(item_type_short its)
{
    for (size_t i = 0; i < NB_ITEMS; i++)
    {
        if (item_type_short_list[i] == its)
        {
            return (item_index)i;
        }
    }

    return NOITEM;
}

item_type it_from_its(item_type_short its)
{
    item_index ii = ii_from_its(its);
    if (ii == NOITEM)
    {
        return NOITEM_T;
    }

    return item_type_list[ii];
}

char *is_from_its(item_type_short its)
{
    item_index ii = ii_from_its(its);
    if (ii == NOITEM)
    {
        return NULL;
    }

    return item_string_list[ii];
}

item_index ii_from_is(char *is)
{
    for (size_t i = 0; i < NB_ITEMS; i++)
    {
        if (strcmp(is, item_string_list[i]) == 0)
        {
            return (item_index)i;
        }
    }

    return NOITEM;
}

item_type it_from_is(char *is)
{
    item_index ii = ii_from_is(is);
    if (ii == NOITEM)
    {
        return NOITEM_T;
    }

    return item_type_list[ii];
}

item_type_short its_from_is(char *is)
{
    item_index ii = ii_from_is(is);
    if (ii == NOITEM)
    {
        return NOITEM_SHORT;
    }

    return item_type_short_list[ii];
}