/*
 * XREFs of ?_ProcessAnimationChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28A8D
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0 (-OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 */

bool __thiscall COperationStatusTile::_ProcessAnimationChangeEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v4 = DirectUI::Element::AnimationChange;
    if ( operator==((_DWORD *)a2 + 1, &v4) )
    {
      if ( *((_BYTE *)this + 80) )
        COperationStatusTileRateChart::_RefreshCore(
          *((_DWORD *)this + 23),
          *(_BYTE *)(*((_DWORD *)this + 23) + 1965) != 0 ? 2 : 0);
    }
  }
  return 0;
}
