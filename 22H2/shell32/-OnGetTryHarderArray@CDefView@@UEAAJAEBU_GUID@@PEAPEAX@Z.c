/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800501E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180050284 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x18020B8C0 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215790 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180216ACC (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180216BFC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x18021A680 (-_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x180532F24 (HasAnyFilter.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(struct IShellItem **this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  CDefView *v11; // rcx
  struct IObjectCollection *v12; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)(this - 41);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags(this - 41) & 0x20) == 0 && ((_DWORD)this[59] & 0x20000) == 0 )
  {
    if ( this[27] && (unsigned int)HasAnyFilter(this[49])
      || (((void (__fastcall *)(struct IShellItem *, __int64, struct IObjectCollection **))this[79]->lpVtbl->BindToHandler)(
            this[79],
            3LL,
            &v12),
          (_DWORD)v12) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        McGenEventWrite_EtwEventWriteTransfer(v9, &ShellTraceId_TryHarder_Calculate_Scopes_Start);
      Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v12);
      if ( Instance >= 0 )
      {
        if ( (unsigned int)HasWordWheel(this[50]) )
          Instance = CDefView::_AddTryHarderItemsFromView(v3, v12);
        if ( Instance >= 0 )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v12);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v12);
            if ( Instance >= 0 )
            {
              CDefView::_FireTryHarderFlagsSQM(v11, v12);
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
                           v12,
                           a2,
                           a3);
            }
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  return (unsigned int)Instance;
}
