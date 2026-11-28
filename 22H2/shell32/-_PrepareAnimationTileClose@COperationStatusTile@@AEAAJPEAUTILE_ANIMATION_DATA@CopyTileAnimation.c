/*
 * XREFs of ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180334CEC
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033493C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x180332720 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v5 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  *((_QWORD *)a2 + 1) = Descendent;
  if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v8 = StrToID(L"eltInterruptPane");
    *((_QWORD *)a2 + 1) = DirectUI::Element::FindDescendent(v7, v8);
  }
  COperationStatusTile::_InitializeTileContentAnimationElements(
    this,
    (struct DirectUI::Element **)a2 + 3,
    (struct DirectUI::Element **)a2 + 4,
    0LL,
    0LL);
  return 0LL;
}
