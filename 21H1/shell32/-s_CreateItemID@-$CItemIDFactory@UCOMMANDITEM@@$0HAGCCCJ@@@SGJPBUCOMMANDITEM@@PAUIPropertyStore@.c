/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x698EB6A3
 * Callers:
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AAEJIPAUIExplorerCommand@@PAPAU_ITEMID_CHILD@@@Z @ 0x698C8110 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AAEJIPAUIExplorerCommand@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BBE3B0 (-ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3.c)
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x698EB71E (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(const void *this, int *a2, void *a3)
{
  int v4; // ebx
  int v5; // eax

  v4 = 0;
  *a2 = 0;
  v5 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(0x22u, a3);
  if ( v5 )
  {
    *(_DWORD *)(v5 + 6) = 117842473;
    *(_WORD *)(v5 + 10) = 0;
    *(_WORD *)(v5 + 12) = 24;
    if ( this )
      qmemcpy((void *)(v5 + 14), this, 0x18u);
    *a2 = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  CoTaskMemFree(0);
  return v4;
}
