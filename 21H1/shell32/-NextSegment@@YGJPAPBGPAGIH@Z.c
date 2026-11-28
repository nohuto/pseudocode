/*
 * XREFs of ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x6995F5A0 (-ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIS.c)
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0 (-ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ValidPathSegment@@YGHPBG@Z @ 0x6995F7D1 (-ValidPathSegment@@YGHPBG@Z.c)
 */

int __userpurge NextSegment@<eax>(
        char *a1@<edx>,
        PCWSTR *a2@<ecx>,
        const unsigned __int16 *a3@<esi>,
        const unsigned __int16 **a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  PWSTR v9; // eax
  int v10; // esi
  int v11; // edi
  const unsigned __int16 *v14; // [esp+0h] [ebp-Ch]

  *(_WORD *)a1 = 0;
  if ( !*a2 )
    return 1;
  v9 = StrChrW(*a2, 0x5Cu);
  v10 = (int)v9;
  if ( v9 )
  {
    if ( v9 <= *a2 )
    {
      v10 = 0;
      v11 = -2147024809;
    }
    else
    {
      StringCchCopyNW((unsigned __int16 *)*a2, v9 - *a2, a3, (unsigned int)v14);
      v11 = 0;
      v10 = *(_WORD *)(v10 + 2) != 0 ? v10 + 2 : 0;
    }
  }
  else
  {
    v11 = StringCchCopyW((int)a4, a1, (unsigned __int16 *)*a2, (unsigned int)a3, v14);
  }
  *a2 = (PCWSTR)v10;
  if ( v11 >= 0 && a5 && !ValidPathSegment(v14) )
  {
    v11 = -2147024809;
    *(_WORD *)a1 = 0;
  }
  return v11;
}
