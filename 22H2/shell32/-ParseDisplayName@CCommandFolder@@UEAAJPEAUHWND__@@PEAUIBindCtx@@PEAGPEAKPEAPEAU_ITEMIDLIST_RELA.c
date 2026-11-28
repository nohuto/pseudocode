/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F17B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x180103418 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18010A110 (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F0F10 (-GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803F2180 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::ParseDisplayName(
        IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // ebx
  __int64 v9; // rdx
  struct _ITEMIDLIST_RELATIVE *v10; // rsi
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-40h]
  struct _ITEMID_CHILD *v14; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h]
  struct _GUID v16; // [rsp+48h] [rbp-18h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)GUIDFromStringW(a4, &v16) )
  {
    CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
    if ( CommandsFromSite >= 0 )
    {
      CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v16, 0LL, (unsigned int *)&v14);
      if ( CommandsFromSite >= 0 )
      {
        v9 = (__int64)this[6];
        v10 = 0LL;
        *(_DWORD *)v13 = 0;
        *(struct _GUID *)&v13[4] = v16;
        *(_DWORD *)&v13[20] = (_DWORD)v14;
        v14 = 0LL;
        pv = 0LL;
        v11 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(34LL, v9);
        if ( v11 )
        {
          v10 = (struct _ITEMIDLIST_RELATIVE *)v11;
          *(_DWORD *)(v11 + 6) = 117842473;
          CommandsFromSite = 0;
          *(_OWORD *)(v11 + 14) = *(_OWORD *)v13;
          *(_DWORD *)(v11 + 10) = 1572864;
          *(_QWORD *)(v11 + 30) = *(_QWORD *)&v13[16];
          v14 = (struct _ITEMID_CHILD *)v11;
        }
        else
        {
          CommandsFromSite = -2147024882;
        }
        CoTaskMemFree(pv);
        if ( CommandsFromSite >= 0 )
        {
          *a6 = v10;
          if ( a7 )
            CCommandFolder::GetAttributesOf((CCommandFolder *)this, 1u, &v14, a7);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)CommandsFromSite;
}
