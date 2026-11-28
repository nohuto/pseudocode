/*
 * XREFs of ?_IsPositionedView@CListViewHost@@AAEHXZ @ 0x69953DD4
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667 (-_OnCollectionChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?_IsPositionableView@CListViewHost@@AAEHXZ @ 0x69953DF0 (-_IsPositionableView@CListViewHost@@AAEHXZ.c)
 */

BOOL __thiscall CListViewHost::_IsPositionedView(CListViewHost *this)
{
  return (*((_DWORD *)this + 123) & 0x200) == 0 && CListViewHost::_IsPositionableView(this);
}
