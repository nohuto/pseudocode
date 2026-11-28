/*
 * XREFs of ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801034B8
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180103340 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18010A110 (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolderEnum::_ItemFromIExplorerCommand(
        CCommandFolderEnum *this,
        int a2,
        struct IExplorerCommand *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IExplorerCommandVtbl *lpVtbl; // rax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v11; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]

  LODWORD(v12) = 0;
  HIDWORD(v12) = a2;
  *a4 = 0LL;
  lpVtbl = a3->lpVtbl;
  v11 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IExplorerCommand *, char *))lpVtbl->GetCanonicalName)(a3, (char *)&v11 + 4);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 4) + 48LL);
    *a4 = 0LL;
    v9 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(34LL, v8);
    if ( v9 )
    {
      *(_DWORD *)(v9 + 6) = 117842473;
      v7 = 0;
      *(_DWORD *)(v9 + 10) = 1572864;
      *(_OWORD *)(v9 + 14) = v11;
      *(_QWORD *)(v9 + 30) = v12;
      *a4 = (struct _ITEMID_CHILD *)v9;
    }
    else
    {
      v7 = -2147024882;
    }
    CoTaskMemFree(0LL);
  }
  return (unsigned int)v7;
}
