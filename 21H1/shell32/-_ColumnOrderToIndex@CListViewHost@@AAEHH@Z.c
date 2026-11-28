/*
 * XREFs of ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A (-_AutoSizeColumns@CListViewHost@@AAEXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AAEXKKH@Z @ 0x6995EBBE (-_SetColumnFormats@CListViewHost@@AAEXKKH@Z.c)
 *     ?AutoSizeColumn@CListViewHost@@UAGJABU_tagpropertykey@@H@Z @ 0x69C01480 (-AutoSizeColumn@CListViewHost@@UAGJABU_tagpropertykey@@H@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04418 (-_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04B98 (-_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AAEXXZ @ 0x69C062B0 (-_UpdateFilterColumnUI@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CListViewHost::_ColumnOrderToIndex(CListViewHost *this, int wParam)
{
  int v2; // edi
  HWND v3; // eax
  HWND v4; // esi
  LPARAM v6; // [esp+0h] [ebp-Ch]
  LPARAM v7; // [esp+0h] [ebp-Ch]
  LPARAM v8; // [esp+0h] [ebp-Ch]

  v2 = -1;
  v3 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 121), 0x101Fu, 0LL, v6);
  v4 = v3;
  if ( v3 && wParam < (int)SendMessageW(v3, 0x1200u, 0LL, v7) )
    return SendMessageW(v4, 0x120Fu, (unsigned int)wParam, v8);
  return v2;
}
