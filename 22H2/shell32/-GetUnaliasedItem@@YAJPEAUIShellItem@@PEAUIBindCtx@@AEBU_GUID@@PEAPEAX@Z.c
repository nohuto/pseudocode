/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007D9C0
 * Callers:
 *     _GetIdListForShellItem @ 0x180017070 (_GetIdListForShellItem.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180017100 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180017314 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x18007A194 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18007BC50 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180221D94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreateLinkFromItem @ 0x180267520 (CreateLinkFromItem.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803F66F4 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800703AC (BindCtx_AddObjectParam_0.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800932C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BB018 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801ECFD8 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18029569C (BindCtx_CreateWithObjectParam_5.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  void **v4; // r12
  IBindCtx *v6; // rsi
  int v7; // ebx
  LPVOID v8; // rdi
  IBindCtx *v9; // rbx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  int v11; // eax
  IBindCtx *v12; // rdi
  const WCHAR *v13; // r13
  void *v14; // r15
  _QWORD *v15; // rax
  void *v16; // rcx
  CDummyUnknown *v17; // r15
  LPBC v18; // rbx
  CDummyUnknown *v19; // r12
  LPBC v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  IBindCtx *v23; // rdi
  IBindCtx *v24; // r12
  __int64 v25; // rbx
  LPWSTR v26; // r13
  int v27; // ebx
  __int64 v29; // rcx
  char *v30; // rax
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  IBindCtx *v34; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  CDummyUnknown *v36; // [rsp+68h] [rbp-98h] BYREF
  IBindCtx *v37; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall *v38)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD); // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-78h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-68h] BYREF
  LPCWSTR psz; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  struct _WIN32_FIND_DATAW v46; // [rsp+D0h] [rbp-30h] BYREF

  v4 = a4;
  v6 = 0LL;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v39) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, IBindCtx **))(*(_QWORD *)v39 + 32LL))(v39, &v37);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, void **))v37->lpVtbl->QueryInterface)(
             v37,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v4);
      ((void (__fastcall *)(IBindCtx *))v37->lpVtbl->Release)(v37);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &psz) < 0 )
    return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v4);
  v37 = 0LL;
  pv = 0LL;
  v34 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, LPCITEMIDLIST *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &pidl);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, CDummyUnknown **, LPVOID *))(*(_QWORD *)&pidl->mkid.cb + 32LL))(
           pidl,
           0LL,
           &v36,
           &pv);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(CDummyUnknown *, GUID *, IBindCtx **))v36)(
             v36,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v34);
      if ( v7 < 0 )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      (*(void (__fastcall **)(CDummyUnknown *))(*(_QWORD *)v36 + 16LL))(v36);
    }
    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
  }
  if ( v7 < 0 )
    goto LABEL_61;
  v8 = pv;
  v9 = v34;
  ppbc = 0LL;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( ((int (__fastcall *)(IBindCtx *, LPVOID, const PROPERTYKEY *, VARIANTARG *))v34->lpVtbl[1].RevokeObjectBound)(
         v34,
         pv,
         &PKEY_ParsingBindContext,
         &pvarg) >= 0 )
  {
    v7 = -2147467262;
    if ( pvarg.vt == 13 )
    {
      llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
      if ( !pvarg.llVal )
      {
LABEL_15:
        VariantClear(&pvarg);
        goto LABEL_16;
      }
    }
    else
    {
      if ( pvarg.vt != 9 )
        goto LABEL_15;
      llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
      if ( !pvarg.llVal )
        goto LABEL_15;
    }
    v11 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
LABEL_14:
    v7 = v11;
    goto LABEL_15;
  }
  if ( ((int (__fastcall *)(IBindCtx *, LPVOID, const PROPERTYKEY *, VARIANTARG *))v9->lpVtbl[1].RevokeObjectBound)(
         v9,
         v8,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    v7 = VariantToBuffer(&pvarg, &v46, 0x250u);
    if ( v7 < 0 )
      goto LABEL_15;
    v11 = _CreateFileSysBindCtx(0LL, &v46, &ppbc);
    goto LABEL_14;
  }
  v7 = SHCreateOriginalItemBindCtx(v29, v9, v8);
LABEL_16:
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(LPBC, GUID *, IBindCtx **))ppbc->lpVtbl->QueryInterface)(
           ppbc,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v37);
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  ((void (__fastcall *)(IBindCtx *))v34->lpVtbl->Release)(v34);
  CoTaskMemFree(pv);
  if ( v7 >= 0 )
  {
    v12 = v37;
    v13 = psz;
    pv = 0LL;
    v36 = 0LL;
    v14 = 0LL;
    v7 = -2147024882;
    v15 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    v38 = (__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))v15;
    if ( v15 )
    {
      *((_DWORD *)v15 + 2) = 0;
      *v15 = &CParseAndCreateItem::`vftable';
      v15[2] = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v14 = v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
      v7 = 0;
    }
    if ( v7 < 0 )
      goto LABEL_60;
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, CDummyUnknown **))v14)(
           v14,
           &GUID_67efed0e_e827_4408_b493_78f3982b685c,
           &v36);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v7 < 0 )
      goto LABEL_60;
    v17 = v36;
    ppbc = v12;
    if ( v12 )
    {
      ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      v7 = CreateBindCtx(0, &ppbc);
      if ( v7 < 0 )
      {
LABEL_56:
        (*(void (__fastcall **)(CDummyUnknown *))(*(_QWORD *)v36 + 16LL))(v36);
        v4 = a4;
        if ( v7 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(LPVOID, struct IShellItem *, __int64, LPBC *))(*(_QWORD *)pv + 56LL))(
                 pv,
                 a1,
                 0x10000000LL,
                 &ppbc) )
          {
            v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))pv)(
                   pv,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   a4);
          }
          else
          {
            v7 = -2147467259;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
LABEL_60:
        ((void (__fastcall *)(IBindCtx *))v37->lpVtbl->Release)(v37);
        goto LABEL_61;
      }
    }
    v18 = ppbc;
    v19 = 0LL;
    if ( v17 )
      goto LABEL_28;
    v30 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = (CDummyUnknown *)v30;
    v38 = (__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))v30;
    if ( v30 )
    {
      *(_QWORD *)v30 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v30 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v30 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v30 + 6) = 1;
      *((_QWORD *)v30 + 4) = 0LL;
      *(GUID *)(v30 + 40) = GUID_NULL;
      *((_DWORD *)v30 + 14) = 0;
    }
    else
    {
      v17 = 0LL;
    }
    v19 = v17;
    if ( v17 )
    {
LABEL_28:
      v7 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CDummyUnknown *))v18->lpVtbl->RegisterObjectParam)(
             v18,
             L"ParseAndCreateItem",
             v17);
      if ( v19 )
        CDummyUnknown::Release(v19);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    }
    else
    {
      if ( !v12 )
        v7 = BindCtx_AddObjectParam_0((__int64)ppbc, (__int64)L"Parse Translate Aliases", 0LL);
      if ( v7 >= 0 )
      {
        v20 = ppbc;
        pidl = 0LL;
        v7 = SHStrDupW(v13, &ppwsz);
        if ( v7 >= 0 )
        {
          v44 = 0LL;
          v7 = STORAGE_SHGetDesktopFolderWorker(&v44);
          if ( v7 >= 0 )
          {
            v23 = 0LL;
            v34 = 0LL;
            v24 = 0LL;
            if ( !v20 )
            {
              v7 = BindCtx_CreateWithObjectParam_5(v22, v21, &v34);
              v23 = v34;
              v20 = v34;
              v24 = v34;
            }
            if ( v7 >= 0 )
            {
              v25 = v44;
              v38 = *(__int64 (__fastcall **)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v44 + 24LL);
              v26 = ppwsz;
              phwnd = 0LL;
              if ( v20
                && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v20->lpVtbl->GetObjectParam)(
                     v20,
                     L"UI During Binding",
                     &punk) >= 0 )
              {
                IUnknown_GetWindow(punk, &phwnd);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              v7 = v38(v25, phwnd, v20, v26, 0LL, &pidl, 0LL);
            }
            if ( v24 )
              ((void (__fastcall *)(IBindCtx *))v23->lpVtbl->Release)(v23);
          }
          CoTaskMemFree(ppwsz);
          if ( v44 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        if ( v7 >= 0 )
        {
          v34 = 0LL;
          v27 = -2147467262;
          if ( ppbc )
          {
            if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, __int64 (__fastcall **)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD)))ppbc->lpVtbl->GetObjectParam)(
                   ppbc,
                   L"ParseAndCreateItem",
                   &v38) >= 0 )
            {
              v27 = (**(__int64 (__fastcall ***)(__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD), GUID *, IBindCtx **))v38)(
                      v38,
                      &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                      &v34);
              (*(void (__fastcall **)(__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD)))(*(_QWORD *)v38 + 16LL))(v38);
            }
            v6 = v34;
          }
          if ( v27 < 0
            || (v7 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, LPVOID *))v6->lpVtbl->RevokeObjectBound)(
                       v6,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &pv),
                ((void (__fastcall *)(IBindCtx *))v34->lpVtbl->Release)(v34),
                v7 < 0) )
          {
            v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &pv);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    goto LABEL_56;
  }
LABEL_61:
  CoTaskMemFree((LPVOID)psz);
  if ( v7 < 0 )
    return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v4);
  return (unsigned int)v7;
}
