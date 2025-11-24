#ifndef POKEHEARTGOLD_OVY_07_H
#define POKEHEARTGOLD_OVY_07_H

#include "battle/battle.h"
#include "sprite_system.h"
#include "palette.h"

typedef struct UnkStruct_02233DB8 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    SpriteSystem* unk1C;
    PaletteData* unk20;
    BattleSystem* bsys;
} UnkStruct_02233DB8;

u32 ov07_02233DB8(UnkStruct_02233DB8* arg0);
void ov07_02232F58(u32, u32);
u32 ov07_02232F60(u32, u32);
u32 ov07_02233F20(u32 arg0);
void ov07_02233ECC(u32);

#endif // POKEHEARTGOLD_OVY_07_H
