/*
 * XREFs of ?_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z @ 0x69C0506F
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?TranslateAcceleratorIO@CListViewHost@@UAGJPAUtagMSG@@@Z @ 0x69956A40 (-TranslateAcceleratorIO@CListViewHost@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z @ 0x69978048 (-_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AAEXH@Z @ 0x69C05EEA (-_SetFocus@CListViewHost@@AAEXH@Z.c)
 */

BOOL __thiscall CListViewHost::_HandleTab(CListViewHost *this, HWND a2)
{
  int v3; // ebx
  HWND v4; // edi
  SHORT KeyState; // ax
  BOOL v6; // ecx
  BOOL v7; // eax
  int v8; // esi
  LPARAM v10; // [esp+0h] [ebp-10h]
  BOOL IsWindowVisibleAndNonZeroSize; // [esp+Ch] [ebp-4h]

  v3 = 1;
  v4 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 121), 0x101Fu, 0LL, v10);
  IsWindowVisibleAndNonZeroSize = _IsWindowVisibleAndNonZeroSize(v4);
  KeyState = GetKeyState(16);
  v6 = KeyState >= 0;
  if ( !v4 )
  {
    v7 = IsWindowVisibleAndNonZeroSize;
LABEL_9:
    if ( v6 && v7 )
      return v3;
    goto LABEL_11;
  }
  if ( KeyState >= 0 )
  {
    v7 = IsWindowVisibleAndNonZeroSize;
    if ( IsWindowVisibleAndNonZeroSize && *((HWND *)this + 121) == a2 )
    {
      v8 = *((_DWORD *)this + 130);
      if ( !v8 )
        SetFocus(v4);
      return v8 != 0;
    }
    goto LABEL_9;
  }
LABEL_11:
  if ( a2 == v4 )
  {
    CListViewHost::_SetFocus(this, v6);
    return 0;
  }
  return v3;
}
