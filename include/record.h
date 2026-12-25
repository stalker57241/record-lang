#ifndef RECORD_H
#define RECORD_H

typedef enum {
    FAIL = -1,
    OK = 0,
} status_t;

#define MAX(a, b) (a) > (b) ? (a) : (b)
#define MIN(a, b) (a) < (b) ? (a) : (b)

typedef signed              char i8;
typedef unsigned            char u8;
typedef signed      short   int i16;
typedef unsigned    short   int u16;
typedef signed              int i32;
typedef unsigned            int u32;
typedef signed      long    int i64;
typedef unsigned    long    int u64;


#endif