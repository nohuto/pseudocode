/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z @ 0x69978048
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?SetInnerFocus@CListViewHost@@UAGJH@Z @ 0x69966120 (-SetInnerFocus@CListViewHost@@UAGJH@Z.c)
 *     ?_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z @ 0x69C0506F (-_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _IsWindowVisibleAndNonZeroSize(HWND this)
{
  BOOL result; // eax
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  result = 0;
  if ( this )
  {
    if ( IsWindowVisible(this) )
    {
      memset(&Rect, 0, sizeof(Rect));
      GetWindowRect(this, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 )
        return 1;
    }
  }
  return result;
}
