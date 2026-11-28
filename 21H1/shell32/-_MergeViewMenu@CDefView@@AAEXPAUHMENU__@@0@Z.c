/*
 * XREFs of ?_MergeViewMenu@CDefView@@AAEXPAUHMENU__@@0@Z @ 0x6996BE29
 * Callers:
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 */

void __thiscall CDefView::_MergeViewMenu(CDefView *this, HMENU a2, HMENU hmSrc)
{
  HMENU v3; // eax
  HMENU v4; // edi
  UINT v5; // esi
  const WCHAR *v6; // [esp+0h] [ebp-8h]

  v3 = (HMENU)SHGetMenuFromID(a2, 32896);
  v4 = v3;
  if ( v3 )
  {
    v5 = SHMenuIndexFromID(v3, 32897);
    InsertMenuW(v4, v5, 0xC00u, 0LL, v6);
    if ( v5 != -1 )
      ++v5;
    Shell_MergeMenus(v4, hmSrc, v5, 0, 0xFFFFFFFF, 2u);
  }
}
