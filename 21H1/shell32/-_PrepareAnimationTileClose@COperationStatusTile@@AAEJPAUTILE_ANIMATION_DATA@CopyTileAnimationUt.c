/*
 * XREFs of ?_PrepareAnimationTileClose@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28A1D
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26E23 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax

  v3 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v4 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  *((_DWORD *)a2 + 1) = Descendent;
  if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v6 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v7 = StrToID(L"eltInterruptPane");
    *((_DWORD *)a2 + 1) = DirectUI::Element::FindDescendent(v6, v7);
  }
  COperationStatusTile::_InitializeTileContentAnimationElements(
    this,
    (struct DirectUI::Element **)a2 + 3,
    (struct DirectUI::Element **)a2 + 4,
    0,
    0);
  return 0;
}
