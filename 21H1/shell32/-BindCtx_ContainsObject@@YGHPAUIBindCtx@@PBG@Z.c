/*
 * XREFs of ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0300 (-LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 *     ?SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0D20 (-SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 *     ?FlagsFromBindCtx@@YG?AW4GETPROPERTYSTOREFLAGS@@PAUIBindCtx@@K@Z @ 0x69B48FB5 (-FlagsFromBindCtx@@YG-AW4GETPROPERTYSTOREFLAGS@@PAUIBindCtx@@K@Z.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z @ 0x69BB996C (-_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall BindCtx_ContainsObject(int a1, int a2)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = 0;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         a2,
         &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
