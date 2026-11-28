/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800D9EDC
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1800D9A3C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800D9B94 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800703AC (BindCtx_AddObjectParam_0.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  struct IExtractIconW *v7; // rbx
  signed int v8; // edi
  LPBC v9; // rdx
  struct IExtractIconW *v11; // rax
  struct IExtractIconW *v12; // rdi
  LPBC v13; // rcx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  struct IExtractIconW *v15; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v17; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF

  v17 = pidl;
  v7 = 0LL;
  v15 = 0LL;
  if ( !pidl )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v15);
    goto LABEL_7;
  }
  v8 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    ppbc = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 >= 0 )
      {
        v18[0] = 16LL;
        v18[1] = 0LL;
        v8 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v18);
        if ( v8 < 0 )
          SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
      }
      if ( v8 < 0 )
        goto LABEL_6;
      v8 = BindCtx_AddObjectParam_0((__int64)ppbc, (__int64)L"GetAsyncHandler", 0LL);
      v9 = ppbc;
    }
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem
                                                                                                  + 24LL))(
             ppvItem,
             v9,
             &BHID_ThumbnailHandler,
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v15);
LABEL_6:
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_7:
    if ( v8 >= 0 && v15 )
      goto LABEL_9;
  }
  if ( v17 && (a3 & 0x20) != 0 )
  {
    v8 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v17 != 0LL,
           (unsigned __int64)&v17 & -(__int64)(v17 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           &ppbc);
    if ( v8 >= 0 )
    {
      if ( ppbc )
      {
        v11 = (struct IExtractIconW *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        ppvItem = v11;
        if ( v11 )
        {
          v13 = ppbc;
          v11->lpVtbl = (struct IExtractIconWVtbl *)&CExtractIconWForA::`vftable'{for `IExtractIconA'};
          v11[1].lpVtbl = (struct IExtractIconWVtbl *)&CExtractIconWForA::`vftable'{for `IExtractIconW'};
          LODWORD(v11[2].lpVtbl) = 1;
          v11[3].lpVtbl = (struct IExtractIconWVtbl *)v13;
          ((void (__fastcall *)(LPBC))v13->lpVtbl->AddRef)(v13);
          memset_0(&v12[4], 0, 0x104uLL);
        }
        else
        {
          v12 = 0LL;
        }
        if ( v12 )
          v7 = v12 + 1;
        v15 = v7;
        v8 = v7 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
LABEL_9:
  *a4 = v15;
  return (unsigned int)v8;
}
