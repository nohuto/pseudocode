/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800D5910
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1804521C4 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(this[100], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v3) )
      SetFocus(v3);
  }
  return 0LL;
}
