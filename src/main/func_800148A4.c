#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern double sqrt(double);
f32 func_8009532C(f32 *v) ;
                 
                 
                 
                                       
                      
                         
                         
                  
 

typedef struct {
    u8 pad[0x1e];
    u16 field1e, field20, field22, field24;
    u32 field28;
} Record22AD8;
extern Record22AD8 *D_800B7CF4;
extern u16 D_800E0EE0, D_800E0EE2, D_800E0EE4, D_800E0EE6;
extern s32 spawnTrackMarker(s32);

void func_80022AD8(s32 id) ;
                   
                   
              
                                                                                                
               
                   
                   
                   
                   
                       
                   
                   
                        
                                   
                   
                   
                       
                           
 

typedef struct {
    u8 pad[8];
    void *handle;
    u8 tail[0x1C];
} Entry2AF;

typedef struct {
    Entry2AF *entries;
    void *aux;
    void *handle;
    s8 state;
    u8 pad;
    u8 count;
} Record2AF;

void freeMenuItemRecord(void *handle);

void freeMenuRecord(Record2AF *rec) ;
                              
                  
                         
                          
                
                                                       
                                    
                                                      
                                      
                 
                    
                          
                                          
         
                                        
                        
                     
                         
                       
                       
     
 

typedef struct {
    u8 signature[4];
    u32 first, second;
} Header148;

typedef struct {
    u32 unused;
    Header148 *header;
    u32 first, second;
    s32 format;
    u32 reserved;
    u32 flag;
    s32 error;
} Reader148;

u32 readEdlU32(void *, u32);

/* Validates the "EDL" signature, reads the format/flag byte and the two header words (byte-swapped if needed); sets reader->error on failure. */ void func_800148A4(Reader148 *reader) {
    Header148 *header = reader->header;
    s32 format;
    s32 error;
    if (header->signature[0] == 'E') {
        if (header->signature[1] == 'D') {
            if (header->signature[2] == 'L') goto valid;
            error = -3;
            goto fail;
        }
        error = -3;
        goto fail;
    }
    error = -3;
    goto fail;
valid:
    reader->flag = header->signature[3] >> 7;
    format = reader->header->signature[3] & 0x7F;
    reader->format = format;
    if (format < 3) {
        error = -4;
        if (format < 0) goto fail;
        reader->error = 0;
        reader->first = readEdlU32(reader, reader->header->first);
        reader->second = readEdlU32(reader, reader->header->second);
        return;
    }
    error = -4;
fail:
    reader->error = error;
}

