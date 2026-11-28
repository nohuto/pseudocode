/*
 * XREFs of ?_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CE4400
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CD98B0 (-_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 */

HMENU __userpurge CMenuSFToolbar::_GetContextMenu@<eax>(
        const WCHAR *a1@<esi>,
        struct IContextMenu *a2,
        int a3,
        int *a4)
{
  HMENU ContextMenu; // esi
  HMENU v6; // ebx
  UINT MenuIndexForCanonicalVerb; // eax
  unsigned int v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-Ch]

  ++*a4;
  ContextMenu = CSFToolbar::_GetContextMenu(a1, a2, a3, a4);
  if ( !a3 )
  {
    v6 = (HMENU)SHLoadMenuPopup(g_hinst, 501);
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                  (wchar_t *)a2,
                                  ContextMenu,
                                  (HMENU)*a4,
                                  (struct IContextMenu *)L"properties",
                                  v9,
                                  v10);
    if ( MenuIndexForCanonicalVerb == -1 )
      MenuIndexForCanonicalVerb = GetMenuItemCount(ContextMenu);
    Shell_MergeMenus(ContextMenu, v6, MenuIndexForCanonicalVerb, 0, 0x7FFFu, 0);
    DestroyMenu(v6);
  }
  return ContextMenu;
}
