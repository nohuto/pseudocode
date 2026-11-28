/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AAE?AW4LC_ITEM_FLAGS@@I@Z @ 0x69968392
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UAGJABUtagLCITEM@@PAW4LC_ITEM_FLAGS@@@Z @ 0x69C021E0 (-GetItemState@CListViewHost@@UAGJABUtagLCITEM@@PAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CListViewHost::_ItemStateToItemFlags(_DWORD *this, __int16 a2)
{
  int v2; // edx
  int v3; // esi

  v2 = 2 * (a2 & 1);
  if ( (a2 & 2) != 0 )
    v2 |= 1u;
  v3 = this[153];
  if ( (v3 & 0xC040000) != 0 )
  {
    if ( (a2 & 0xF000) == 0x2000 )
      return v2 | 8;
    if ( (a2 & 0xF000) != 0x3000 )
      return v2;
    if ( (v3 & 0x4000000) == 0 )
      return v2 | 8;
    return v2 | 0x10;
  }
  return v2;
}
