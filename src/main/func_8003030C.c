#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; u32 flags; u8 pad2[20]; u16 textId; u16 pad3; } TextSetup;
typedef struct { s32 unk0; void *left; void *middle; void *right; void *options[4]; void *extra[2]; } MenuText;
typedef struct { u8 pad[0x6C]; MenuText *text; u8 pad2[8]; s16 kind; s16 state; } MenuObject;
extern void *spawnEffectObject(s32,s32,s32); extern void setObjectLayerFlag(void *,u32); extern void *spawnTextNode();
extern TextSetup gMenuTextSetups[]; extern TextSetup gMenuExtraTextSetups[]; extern u16 gMenuOptionTextIds[]; extern u16 gMenuExtraTextIds[]; extern u16 gMenuTextRightId,gMenuTextLeftId; extern u32 gRightTextMode,gLeftTextMode; extern s32 gBorderSkipActive;
void *func_8003030C(u16 textId) {
 MenuObject *obj; MenuText *text; s32 i; s32 index; s32 offset; struct Mode { unsigned mode:3; unsigned rest:29; } *flags; void *entry; volatile s32 *state; s32 variant;
    s32 __repair_variant_1;
 obj=spawnEffectObject(0x28,0,0); if(obj==NULL) return NULL;
 obj->kind=0x37; obj->state=0; setObjectLayerFlag(obj,textId); text=obj->text; i=0;
 text->left=NULL; text->middle=NULL; text->right=NULL;
 do { index=(u16)i; offset=index*36; index*=4; index+=(u32)text; ((MenuText*)index)->options[0]=NULL; *(u16*)((char*)gMenuOptionTextIds+offset)=textId; entry=((void *(*)(void *))spawnTextNode)((char*)gMenuTextSetups+offset); ++i; ((MenuText*)index)->options[0]=entry; } while((u16)i<4U);
 i=0;
 do { index=(u16)i; offset=index*36; index*=4; index+=(u32)text; ((MenuText*)index)->extra[0]=NULL; *(u16*)((char*)gMenuExtraTextIds+offset)=textId; entry=((void *(*)(void *))spawnTextNode)((char*)gMenuExtraTextSetups+offset); ++i; ((MenuText*)index)->extra[0]=entry; } while((u16)i<2U);
 flags=(struct Mode*)&gRightTextMode; state=&gBorderSkipActive; variant=*state; entry=(u32*)flags-2; gMenuTextRightId=textId; flags->mode=variant==0?5:4; text->right=((void *(*)(void *))spawnTextNode)(entry);
 flags=(struct Mode*)&gLeftTextMode; __repair_variant_1=*state; entry=(u32*)flags-2; gMenuTextLeftId=textId; flags->mode=__repair_variant_1==0?5:4; text->left=((void *(*)(void *))spawnTextNode)(entry);
 return obj;
}

