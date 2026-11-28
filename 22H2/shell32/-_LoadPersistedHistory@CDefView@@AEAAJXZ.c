/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800411B8
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800425C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180050360 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180041348 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( CDefView::_GetIPersistHistoryObject((CDefView *)punkSite, 0LL) >= 0 )
  {
    lpVtbl = punkSite[69].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             lpVtbl,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v9) >= 0 )
      {
        v2 = -2147467259;
        (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v9 + 128LL))(
          v9,
          &punk,
          &v6,
          &v8);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v6 )
          {
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                   &v7) >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          IUnknown_SetSite(punk, 0LL);
          SafeRelease<IUpdatableItemSet>(&v8);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return v2;
}
