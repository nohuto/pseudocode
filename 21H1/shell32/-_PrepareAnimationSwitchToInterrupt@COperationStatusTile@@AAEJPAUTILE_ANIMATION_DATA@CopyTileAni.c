/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2897C
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26E23 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z @ 0x69C20BB3 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  int v7; // esi
  struct DirectUI::Element **v9; // [esp-8h] [ebp-14h]
  struct DirectUI::Element **v10; // [esp-4h] [ebp-10h]
  CopyTileAnimationUtils *v11; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v12; // [esp+4h] [ebp-8h]

  v10 = a2 + 6;
  v9 = a2 + 5;
  if ( *((_BYTE *)this + 400) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, 0, 0, v9, v10);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, a2 + 3, a2 + 4, v9, v10);
    v3 = this[19];
    v4 = StrToID(L"eltRegularTile");
    a2[1] = DirectUI::Element::FindDescendent(v3, v4);
  }
  v5 = this[19];
  v6 = StrToID(L"eltInterruptPane");
  a2[2] = DirectUI::Element::FindDescendent(v5, v6);
  v7 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v11, v12);
  if ( *((_BYTE *)this + 80) )
    COperationStatusTileRateChart::_RefreshCore(this[23], *((_BYTE *)this[23] + 1965) != 0 ? 2 : 0);
  return v7;
}
