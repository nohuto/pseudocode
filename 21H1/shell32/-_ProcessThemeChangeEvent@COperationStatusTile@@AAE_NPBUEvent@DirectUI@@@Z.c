/*
 * XREFs of ?_ProcessThemeChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28F9D
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0 (-OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924 (-ThemeChange@COperationStatusTileRateChart@@QAEXXZ.c)
 */

char __thiscall COperationStatusTile::_ProcessThemeChangeEvent(
        DirectUI::Element ***this,
        const struct DirectUI::Event *a2)
{
  char v3; // bl
  int (__stdcall *v5)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v5 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v5) )
    {
      COperationStatusTileRateChart::ThemeChange(this[23]);
      return 1;
    }
  }
  return v3;
}
