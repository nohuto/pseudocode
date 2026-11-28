/*
 * XREFs of ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AAEJPAUIDataObject@@H@Z @ 0x69B30FA6
 * Callers:
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UAGJXZ @ 0x69B2FF20 (-Execute@CCommandStoreShimOverIContextMenuCB@@UAGJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B30040 (-GetState@CCommandStoreShimOverIContextMenuCB@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AAEJPAUHMENU__@@PAUHWND__@@PAUIContextMenuCB@@PAUIDataObject@@IPAI@Z @ 0x69B30BA1 (-_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AAEJPAUHMENU__@@PAUHWND__@@PAUIContextMe.c)
 */

int __thiscall CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IDataObject *a2,
        int a3)
{
  int MenuCommandId; // edi
  signed int LastError; // eax
  bool v6; // sf
  HWND v7; // edi
  unsigned int v8; // ecx
  IUnknown *v10; // [esp-4h] [ebp-4Ch]
  unsigned int v11; // [esp+10h] [ebp-38h] BYREF
  HWND v12; // [esp+14h] [ebp-34h]
  struct IDataObject *v13; // [esp+18h] [ebp-30h]
  HMENU hMenu[5]; // [esp+1Ch] [ebp-2Ch] BYREF
  HWND v15; // [esp+30h] [ebp-18h] BYREF
  void *ppv; // [esp+34h] [ebp-14h] BYREF
  int v17; // [esp+44h] [ebp-4h]

  v13 = a2;
  if ( !*((_DWORD *)this + 18) )
    return -2147418113;
  ppv = 0;
  v17 = 0;
  MenuCommandId = SHCoCreateInstance(
                    0,
                    (const CLSID *)((char *)this + 52),
                    0,
                    &_GUID_3409e930_5a39_11d1_83fa_00a0c90dc849,
                    &ppv);
  if ( MenuCommandId >= 0 )
  {
    hMenu[1] = 0;
    hMenu[2] = (HMENU)1;
    hMenu[3] = (HMENU)0x7FFF;
    hMenu[4] = 0;
    hMenu[0] = CreatePopupMenu();
    if ( hMenu[0] )
    {
      GetWindowFromSite(*((IUnknown **)this + 1), &v15);
      v10 = (IUnknown *)*((_DWORD *)this + 1);
      v7 = v15;
      v12 = v15;
      IUnknown_SetSite((IUnknown *)ppv, v10);
      MenuCommandId = (*(int (__thiscall **)(_DWORD, void *, _DWORD, HWND, struct IDataObject *, int, int, HMENU *))(*(_DWORD *)ppv + 12))(
                        *(_DWORD *)(*(_DWORD *)ppv + 12),
                        ppv,
                        0,
                        v7,
                        v13,
                        1,
                        256,
                        hMenu);
      if ( MenuCommandId >= 0 )
      {
        MenuCommandId = CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
                          this,
                          hMenu[0],
                          v12,
                          (struct IContextMenuCB *)ppv,
                          v13,
                          v8,
                          &v11);
        if ( MenuCommandId >= 0 )
        {
          if ( a3 )
            MenuCommandId = (*(int (__thiscall **)(_DWORD, void *, _DWORD, HWND, struct IDataObject *, int, unsigned int, _DWORD))(*(_DWORD *)ppv + 12))(
                              *(_DWORD *)(*(_DWORD *)ppv + 12),
                              ppv,
                              0,
                              v12,
                              v13,
                              2,
                              v11 - 1,
                              0);
        }
      }
      DestroyMenu(hMenu[0]);
      IUnknown_SetSite((IUnknown *)ppv, 0);
    }
    else
    {
      LastError = GetLastError();
      MenuCommandId = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        MenuCommandId = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        MenuCommandId = -2147467259;
    }
  }
  v17 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return MenuCommandId;
}
