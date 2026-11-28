/*
 * XREFs of ?QueryContextMenu@CContextMenuWithoutVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?QueryContextMenu@CContextMenuForwarder@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB3910 (-QueryContextMenu@CContextMenuForwarder@@UAGJPAUHMENU__@@IIII@Z.c)
 */

int __userpurge CContextMenuWithoutVerbs::QueryContextMenu@<eax>(
        unsigned int a1@<esi>,
        wchar_t **this,
        HMENU hMenu,
        unsigned int a4,
        HMENU a5,
        unsigned int a6,
        unsigned int a7)
{
  int ContextMenu; // ebx
  WCHAR *i; // esi
  UINT MenuIndexForCanonicalVerb; // eax
  unsigned int v11; // [esp-4h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-Ch]

  ContextMenu = CContextMenuForwarder::QueryContextMenu(
                  (CContextMenuForwarder *)this,
                  hMenu,
                  a4,
                  (unsigned int)a5,
                  a6,
                  a7);
  if ( ContextMenu >= 0 )
  {
    v11 = a1;
    for ( i = this[17]; *i; i += lstrlenW(i) + 1 )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(this[10], hMenu, a5, (struct IContextMenu *)i, v11, v12);
      if ( MenuIndexForCanonicalVerb != -1 )
        DeleteMenu(hMenu, MenuIndexForCanonicalVerb, 0x400u);
    }
  }
  return ContextMenu;
}
