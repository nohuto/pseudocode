/*
 * XREFs of ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1803EC778
 * Callers:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1803ECAE8 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803EC924 (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803ECC88 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803ECFFC (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::_BindFolder(struct IUnknown *this, int a2)
{
  HRESULT TargetIDList; // edi
  struct IUnknown *v4; // rsi
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl *v6; // r8
  IBindCtx *pbc; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknownVtbl *v11; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[1040]; // [rsp+60h] [rbp-A8h] BYREF
  int lpVtbl_high; // [rsp+470h] [rbp+368h]
  int v14; // [rsp+474h] [rbp+36Ch]

  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)this, a2);
  if ( TargetIDList >= 0 )
  {
    pbc = 0LL;
    TargetIDList = CFolderShortcut::_PreBindCtxHelper(this, &pbc);
    if ( TargetIDList >= 0 )
    {
      v4 = this + 20;
      TargetIDList = SHBindToObject(
                       0LL,
                       (LPCITEMIDLIST)this[18].lpVtbl,
                       pbc,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)&this[20].lpVtbl);
      if ( TargetIDList >= 0 )
      {
        if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
               v4->lpVtbl,
               &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               &v9) >= 0 )
        {
          memset_0(v12, 0, sizeof(v12));
          lpVtbl = this[18].lpVtbl;
          v14 = -1;
          v6 = this[17].lpVtbl;
          v11 = lpVtbl;
          lpVtbl_high = HIDWORD(this[26].lpVtbl);
          TargetIDList = (*(__int64 (__fastcall **)(__int64, IBindCtx *, struct IUnknownVtbl *, struct IUnknownVtbl **))(*(_QWORD *)v9 + 48LL))(
                           v9,
                           pbc,
                           v6,
                           &v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( this[24].lpVtbl
          && (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
               v4->lpVtbl,
               &GUID_add8ba80_002b_11d0_8f0f_00c04fd7d062,
               &v10) >= 0 )
        {
          TargetIDList = (*(__int64 (__fastcall **)(__int64, struct IUnknownVtbl *))(*(_QWORD *)v10 + 24LL))(
                           v10,
                           this[24].lpVtbl);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      CFolderShortcut::_CleanUpBindCtx(this, &pbc);
    }
  }
  return (unsigned int)TargetIDList;
}
