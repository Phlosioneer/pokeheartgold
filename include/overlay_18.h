#ifndef POKEHEARTGOLD_OVY_18_H
#define POKEHEARTGOLD_OVY_18_H

#include "menu_input_state.h"
#include "overlay_manager.h"
#include "player_data.h"
#include "pokedex.h"

typedef struct PokedexArgs {
    Pokedex *pokedex;
    PlayerProfile *playerProfile;
    u32 *unk_08;
    MenuInputStateMgr *menuInputStatePtr;
    int x;
    int y;
    u16 mapId;
    u16 mapMatrixId;
} PokedexArgs;

typedef struct UnkStruct_021F8974 {
    BgConfig* unk0;
    PaletteData* unk4;
    PokepicManager* unk8;
    Pokemon* unkC;
    u32 unk10;
    u32 unk14;
} UnkStruct_021F8974;

BOOL Pokedex_Init(OverlayManager *man, int *state);
BOOL Pokedex_Main(OverlayManager *man, int *state);
BOOL Pokedex_Exit(OverlayManager *man, int *state);
u32* /* return type unknown */ ov18_021F8974(UnkStruct_021F8974* arg0);
Pokepic* ov18_021F95F8(void* arg0);
void ov18_021F89D0(void* arg0);
void ov18_021F95AC(void* arg0);
u32 ov18_021F89C8(void* arg0);

#endif // POKEHEARTGOLD_OVY_18_H
