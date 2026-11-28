/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B286D9
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26A65 (-_InitializeProgressAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z @ 0x69C20BB3 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationChangeMode(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  int v9; // esi
  const wchar_t *v11; // [esp-4h] [ebp-10h]
  CopyTileAnimationUtils *v12; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v13; // [esp+4h] [ebp-8h]

  COperationStatusTile::_InitializeProgressAnimationElements(
    (COperationStatusTile *)this,
    a2 + 3,
    a2 + 4,
    a2 + 5,
    a2 + 6);
  v3 = this[19];
  if ( *((_BYTE *)this + 80) )
  {
    v4 = StrToID(L"eltProgressBarContainer");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v11 = L"eltDetails";
  }
  else
  {
    v6 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v3, v6);
    v11 = L"eltProgressBarContainer";
  }
  a2[1] = Descendent;
  v7 = this[19];
  v8 = StrToID(v11);
  a2[2] = DirectUI::Element::FindDescendent(v7, v8);
  v9 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v12, v13);
  if ( v9 >= 0 && *((_BYTE *)this + 80) )
    COperationStatusTileRateChart::_RefreshCore(this[23], *((_BYTE *)this[23] + 1965) != 0 ? 2 : 0);
  return v9;
}
