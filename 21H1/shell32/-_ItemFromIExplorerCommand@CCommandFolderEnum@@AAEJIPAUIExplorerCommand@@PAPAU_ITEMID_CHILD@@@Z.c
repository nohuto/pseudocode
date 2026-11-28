/*
 * XREFs of ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AAEJIPAUIExplorerCommand@@PAPAU_ITEMID_CHILD@@@Z @ 0x698C8110
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z @ 0x698C7FE0 (-_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x698EB6A3 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandFolderEnum::_ItemFromIExplorerCommand(
        CCommandFolderEnum *this,
        unsigned int a2,
        struct IExplorerCommand *a3,
        struct _ITEMID_CHILD **a4)
{
  int result; // eax
  unsigned int v6[6]; // [esp+10h] [ebp-1Ch] BYREF

  *a4 = 0;
  memset(v6, 0, sizeof(v6));
  v6[5] = a2;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IExplorerCommand *, GUID *), struct IExplorerCommand *, unsigned int *))a3->lpVtbl->GetCanonicalName)(
             a3->lpVtbl->GetCanonicalName,
             a3,
             &v6[1]);
  if ( result >= 0 )
    return CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID((int)a4, *(void **)(*((_DWORD *)this + 5) + 24));
  return result;
}
