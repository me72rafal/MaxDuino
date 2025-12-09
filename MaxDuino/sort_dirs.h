#ifndef SORT_DIRS_H_INCLUDED
#define SORT_DIRS_H_INCLUDED
typedef struct
{
    char name[256];
    uint16_t index;
} dirEntry;

bool operator< (dirEntry const &lhs, dirEntry const &rhs )
{
    if (strcmp( lhs.name, rhs.name) < 0){
        return true;
    }
    return false;
}

bool operator> (dirEntry const &lhs, dirEntry const &rhs )
{
    if (strcmp( lhs.name, rhs.name) > 0){
        return true;
    }
    return false;
}

bool operator>= (dirEntry const &lhs, dirEntry const &rhs )
{
    if (strcmp( lhs.name, rhs.name) >= 0){
        return true;
    }
    return false;
}

bool operator<= (dirEntry const &lhs, dirEntry const &rhs )
{
    if (strcmp( lhs.name, rhs.name) <= 0){
        return true;
    }
    return false;
}

// global variable 
DoubleLinkedList<dirEntry> dirEntries;

#endif //SORT_DIRS_H