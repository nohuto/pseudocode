/*
 * XREFs of ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287 (-_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A (-_AutoSizeColumns@CListViewHost@@AAEXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AAEXKKH@Z @ 0x6995EBBE (-_SetColumnFormats@CListViewHost@@AAEXKKH@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04418 (-_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AAEXXZ @ 0x69C062B0 (-_UpdateFilterColumnUI@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_GetListViewColumnCount(CListViewHost *this)
{
  int v1; // edi
  LPARAM v3; // [esp+0h] [ebp-10h]
  HWND hWnd; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, HWND *))(**((_DWORD **)this + 128) + 260))(
         *(_DWORD *)(**((_DWORD **)this + 128) + 260),
         *((_DWORD *)this + 128),
         &hWnd) >= 0 )
    return SendMessageW(hWnd, 0x1200u, 0LL, v3);
  return v1;
}
