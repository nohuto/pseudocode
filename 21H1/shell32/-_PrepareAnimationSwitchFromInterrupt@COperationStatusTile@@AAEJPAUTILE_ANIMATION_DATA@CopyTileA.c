/*
 * XREFs of ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26E23 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z @ 0x69C20BB3 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  int v7; // esi
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // esi
  unsigned __int16 v11; // ax
  struct DirectUI::Element **v13; // [esp-8h] [ebp-18h]
  struct DirectUI::Element **v14; // [esp-4h] [ebp-14h]
  CopyTileAnimationUtils *v15; // [esp+0h] [ebp-10h]
  CopyTileAnimationUtils *v16; // [esp+0h] [ebp-10h]
  CopyTileAnimationUtils *v17; // [esp+0h] [ebp-10h]
  struct DirectUI::Element *v18; // [esp+4h] [ebp-Ch]
  bool v19; // [esp+4h] [ebp-Ch]
  bool v20; // [esp+4h] [ebp-Ch]
  struct DirectUI::Element *v21; // [esp+8h] [ebp-8h]
  struct DirectUI::Element *v22; // [esp+8h] [ebp-8h]

  v14 = a2 + 6;
  v13 = a2 + 5;
  if ( *((_BYTE *)this + 400) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, 0, 0, v13, v14);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(
      (COperationStatusTile *)this,
      a2 + 3,
      a2 + 4,
      v13,
      v14);
    v3 = this[19];
    v4 = StrToID(L"eltInterruptPane");
    a2[1] = DirectUI::Element::FindDescendent(v3, v4);
  }
  v5 = this[19];
  v6 = StrToID(L"eltRegularTile");
  a2[2] = DirectUI::Element::FindDescendent(v5, v6);
  v7 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v15, v18);
  if ( v7 >= 0 )
  {
    v8 = this[19];
    v9 = StrToID(L"eltDetails");
    DirectUI::Element::FindDescendent(v8, v9);
    v10 = this[19];
    v11 = StrToID(L"eltProgressBarContainer");
    DirectUI::Element::FindDescendent(v10, v11);
    v7 = CopyTileAnimationUtils::ShowAnimationElement(v16, v19, v21);
    if ( v7 >= 0 )
    {
      v7 = CopyTileAnimationUtils::ShowAnimationElement(v17, v20, v22);
      if ( v7 >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
          COperationStatusTileRateChart::_RefreshCore(this[23], *((_BYTE *)this[23] + 1965) != 0 ? 2 : 0);
      }
    }
  }
  return v7;
}
