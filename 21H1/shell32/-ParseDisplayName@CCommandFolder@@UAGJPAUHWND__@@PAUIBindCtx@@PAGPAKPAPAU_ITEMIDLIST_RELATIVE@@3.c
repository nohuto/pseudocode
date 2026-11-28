/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BBE3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5 (-GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x698EB6A3 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAttributesOf@CCommandFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BBDBE0 (-GetAttributesOf@CCommandFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z @ 0x69BBEB41 (-_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z.c)
 */

int __stdcall CCommandFolder::ParseDisplayName(
        struct IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // esi
  struct IUnknown *v9; // [esp-4h] [ebp-4Ch]
  int v10; // [esp+18h] [ebp-30h] BYREF
  struct _GUID v11; // [esp+1Ch] [ebp-2Ch]
  struct _ITEMID_CHILD *v12; // [esp+2Ch] [ebp-1Ch]
  struct _ITEMID_CHILD *v13; // [esp+30h] [ebp-18h] BYREF
  struct _GUID v14; // [esp+34h] [ebp-14h] BYREF

  *a6 = 0;
  if ( !GUIDFromStringW(a4, &v14) )
    return -2147467259;
  CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
  if ( CommandsFromSite >= 0 )
  {
    CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v14, 0, (unsigned int *)&v13);
    if ( CommandsFromSite >= 0 )
    {
      v9 = this[6];
      v10 = 0;
      v11 = v14;
      v12 = v13;
      CommandsFromSite = CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(&v10, (int *)&v13, v9);
      if ( CommandsFromSite >= 0 )
      {
        *a6 = v13;
        if ( a7 )
          CCommandFolder::GetAttributesOf((CCommandFolder *)this, 1u, &v13, a7);
      }
    }
  }
  return CommandsFromSite;
}
