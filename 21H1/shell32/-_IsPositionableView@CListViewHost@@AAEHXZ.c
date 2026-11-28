/*
 * XREFs of ?_IsPositionableView@CListViewHost@@AAEHXZ @ 0x69953DF0
 * Callers:
 *     ?_IsPositionedView@CListViewHost@@AAEHXZ @ 0x69953DD4 (-_IsPositionedView@CListViewHost@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CListViewHost::_IsPositionableView(CListViewHost *this)
{
  int v1; // eax
  int v2; // ecx

  v1 = *((_DWORD *)this + 154);
  v2 = 1;
  if ( v1 != 1 && v1 != 2 && v1 != 6 && v1 != 5 )
    return v1 == 7;
  return v2;
}
