/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180080C10
 * Callers:
 *     SHILAliasTranslate @ 0x180066570 (SHILAliasTranslate.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180080100 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x180456334 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A2524 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1804ABD20 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18051429C (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BB018 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800EEA10 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_2 @ 0x1801E9788 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_SetMode_0 @ 0x1801E99B0 (BindCtx_SetMode_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18029F09C (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v8; // r15
  const ITEMIDLIST *v9; // r14
  __int64 result; // rax
  HRESULT BindCtx; // edi
  char v12; // r12
  int v13; // eax
  size_t v14; // rbx
  ITEMIDLIST *v15; // r13
  unsigned int v16; // eax
  size_t v17; // rdi
  IShellFolder *v18; // rsi
  __int64 cb; // rax
  _WORD *v20; // rax
  const ITEMIDLIST *v21; // rcx
  USHORT i; // ax
  IUnknown *v23; // rsi
  IUnknown *v24; // rbx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  int v26; // eax
  __int64 v27; // rdx
  HRESULT v28; // eax
  char *v29; // rax
  _DWORD *v30; // rbx
  __int64 v31; // rax
  _WORD *v32; // rax
  __int64 v33; // rax
  _WORD *v34; // rax
  void *v35; // r12
  void *v36; // r15
  unsigned __int16 *v37; // rdx
  int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // r14
  unsigned __int16 *v41; // rdx
  unsigned int v42; // edi
  __int64 v43; // rcx
  char *v44; // rax
  char *v45; // rsi
  IUnknown *v46; // rcx
  __int64 v47; // rax
  void *v48; // r12
  void *v49; // r15
  unsigned __int16 *v50; // rdx
  int v51; // r8d
  __int64 v52; // rcx
  __int64 v53; // r14
  unsigned __int16 *v54; // rdx
  unsigned int v55; // edi
  __int64 v56; // rcx
  char *v57; // rax
  char *v58; // rsi
  ITEMIDLIST *v59; // rax
  ITEMIDLIST *v60; // rbx
  int v61; // ebx
  int PropertyBagBind; // eax
  unsigned __int16 *v63; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPBC ppbc[2]; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  __int64 v67; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  LPWSTR ppsz; // [rsp+B0h] [rbp-50h] BYREF
  LPMALLOC ppMalloc; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *v76; // [rsp+D0h] [rbp-30h]
  IUnknown *v77; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *v79; // [rsp+E8h] [rbp-18h] BYREF
  int v80; // [rsp+F0h] [rbp-10h] BYREF
  VARIANTARG pvarg; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v82[2]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v83[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v84; // [rsp+128h] [rbp+28h]
  GUID v85; // [rsp+130h] [rbp+30h]
  PROPVARIANT pvar; // [rsp+140h] [rbp+40h] BYREF
  STRRET pstr; // [rsp+160h] [rbp+60h] BYREF
  int v88; // [rsp+270h] [rbp+170h] BYREF
  char v89[588]; // [rsp+274h] [rbp+174h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4C0h] [rbp+3C0h] BYREF

  v8 = a2;
  v63 = a2;
  v9 = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v68);
  if ( (int)result < 0 )
    return result;
  BindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( BindCtx < 0 )
    goto LABEL_89;
  v85 = GUID_NULL;
  v12 = a5;
  while ( v8 )
  {
    v13 = *v8;
    if ( !(_WORD)v13 )
      break;
    if ( BindCtx < 0 )
      goto LABEL_87;
    v14 = *v8;
    v15 = 0LL;
    v16 = v13 + 2;
    if ( v16 >= (unsigned int)v14 )
    {
      v15 = (ITEMIDLIST *)CoTaskMemAlloc(v16);
      if ( v15 )
      {
        v17 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v17 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v17);
        memcpy_0(v15, v8, v14);
        *(USHORT *)((char *)&v15->mkid.cb + v14) = 0;
      }
    }
    if ( v15 )
    {
      v18 = (IShellFolder *)v68;
      ppsz = 0LL;
      ppbc[0] = 0LL;
      if ( v68 )
      {
        cb = v15->mkid.cb;
        if ( !(_WORD)cb || (v20 = (USHORT *)((char *)&v15->mkid.cb + cb)) == 0LL || !*v20 )
        {
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPBC *))v68->lpVtbl->QueryInterface)(
                      v68,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      ppbc);
          goto LABEL_18;
        }
      }
      BindCtx = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v15, (struct _ITEMIDLIST_RELATIVE **)pidl);
      if ( BindCtx >= 0 )
      {
        BindCtx = SHBindToObject(v18, pidl[0], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppbc);
        CoTaskMemFree((LPVOID)pidl[0]);
LABEL_18:
        if ( BindCtx >= 0 )
        {
          v21 = v15;
          v9 = v15;
          for ( i = v15->mkid.cb; v21->mkid.cb; i = v21->mkid.cb )
          {
            v9 = v21;
            v21 = (const ITEMIDLIST *)((char *)v21 + i);
          }
          goto LABEL_21;
        }
LABEL_76:
        CoTaskMemFree(v15);
        v9 = 0LL;
        goto LABEL_77;
      }
LABEL_21:
      if ( BindCtx < 0 )
        goto LABEL_76;
      BindCtx = ((__int64 (__fastcall *)(LPBC, const ITEMIDLIST *, __int64, STRRET *))ppbc[0]->lpVtbl->EnumObjectParam)(
                  ppbc[0],
                  v9,
                  32769LL,
                  &pstr);
      if ( BindCtx >= 0 )
        BindCtx = StrRetToStrW(&pstr, v9, &ppsz);
      ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
      if ( BindCtx < 0 )
        goto LABEL_76;
      v79 = a6;
      if ( a6 )
        ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
      v23 = v79;
      if ( !v79 )
      {
        v24 = v68;
        ppbc[0] = 0LL;
        memset(&pvarg, 0, sizeof(pvarg));
        if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v68->lpVtbl[5].Release)(
               v68,
               v15,
               &PKEY_ParsingBindContext,
               &pvarg) >= 0 )
        {
          ppbc[0] = 0LL;
          BindCtx = -2147467262;
          if ( pvarg.vt == 13 )
          {
            llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
            if ( pvarg.llVal )
              goto LABEL_31;
LABEL_33:
            VariantClear(&pvarg);
LABEL_34:
            if ( BindCtx >= 0 )
            {
              if ( (v12 & 1) != 0 )
                v28 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc[0]->lpVtbl->QueryInterface)(
                        ppbc[0],
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &v79);
              else
                v28 = BindCtx_SetMode_0(ppbc[0], v27, &v79);
              BindCtx = v28;
              ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
            }
            goto LABEL_38;
          }
          if ( pvarg.vt != 9 )
            goto LABEL_33;
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( !pvarg.llVal )
            goto LABEL_33;
LABEL_31:
          v26 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, ppbc);
LABEL_32:
          BindCtx = v26;
          goto LABEL_33;
        }
        if ( ((int (__fastcall *)(IUnknown *, USHORT *, const PROPERTYKEY *, VARIANTARG *))v24->lpVtbl[5].Release)(
               v24,
               &v15->mkid.cb,
               &PKEY_FindData,
               &pvarg) >= 0 )
        {
          BindCtx = VariantToBuffer(&pvarg, &pv, 0x250u);
          if ( BindCtx < 0 )
            goto LABEL_33;
          v26 = _CreateFileSysBindCtx(0LL, &pv, ppbc);
          goto LABEL_32;
        }
        ppbc[0] = 0LL;
        v67 = 0LL;
        BindCtx = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v71);
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v71 + 24LL))(
                      v71,
                      0LL,
                      v24,
                      v15);
          if ( BindCtx >= 0 )
            BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v71)(
                        v71,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v67);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        }
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v67 + 48LL))(
                      v67,
                      1614807040LL,
                      &v80);
          if ( BindCtx >= 0 )
          {
            v61 = (v80 & 0x40000) != 0;
            if ( (v80 & 0x80000) != 0 )
              v61 |= 2u;
            if ( (v80 & 0x60000000) == 0x60000000 && (v80 & 0x400000) == 0 )
              v61 |= 0x10u;
            if ( (v80 & 0x4000000) != 0 )
              v61 |= 0x800u;
            if ( (v80 & 0x2000) != 0 )
              v61 |= 0x4000u;
            if ( !v61 )
              v61 = 128;
            memset_0(v89, 0, sizeof(v89));
            v88 = v61;
            ppbc[0] = 0LL;
            v69 = 0LL;
            BindCtx = -2147024882;
            v59 = (ITEMIDLIST *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
            v60 = v59;
            pidl[1] = v59;
            if ( v59 )
            {
              *(_QWORD *)&v59->mkid.cb = &CFileSysBindData::`vftable';
              *(_DWORD *)v59[2].mkid.abID = 1;
              memset_0((char *)&v59[13].mkid.cb + 1, 0, 0x250uLL);
              *(_QWORD *)((char *)&v60[5].mkid.cb + 1) = 0LL;
              *(_OWORD *)&v60[8].mkid.cb = xmmword_180618990;
            }
            else
            {
              v60 = 0LL;
            }
            if ( v60 )
            {
              BindCtx = (**(__int64 (__fastcall ***)(ITEMIDLIST *, GUID *, __int64 *))&v60->mkid.cb)(
                          v60,
                          &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                          &v69);
              (*(void (__fastcall **)(ITEMIDLIST *))(*(_QWORD *)&v60->mkid.cb + 16LL))(v60);
            }
            if ( BindCtx >= 0 )
            {
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 24LL))(v69, &v88);
              ppbc[0] = 0LL;
              BindCtx = CreateBindCtx(0, ppbc);
              if ( BindCtx >= 0 )
              {
                v82[0] = 16LL;
                v82[1] = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v82);
                if ( BindCtx < 0 )
                  SafeRelease<IUpdatableItemSet>((__int64 *)ppbc);
              }
              if ( BindCtx >= 0 )
                ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                  ppbc[0],
                  L"File System Bind Data",
                  v69);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
              if ( BindCtx >= 0 )
              {
                v83[0] = 16;
                v83[1] = 0;
                v84 = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v83);
                if ( BindCtx < 0 )
                  goto LABEL_158;
                BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v67)(
                            v67,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            &v75);
                if ( BindCtx >= 0 )
                {
                  BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v75 + 64LL))(
                              v75,
                              4LL,
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v74);
                  if ( BindCtx >= 0 )
                  {
                    pvar.vt = 11;
                    pvar.iVal = -1;
                    BindCtx = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v74 + 48LL))(
                                v74,
                                &PKEY_IsSimpleItem,
                                &pvar);
                    PropVariantClear(&pvar);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
                }
                if ( BindCtx < 0
                  || (BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                                  ppbc[0],
                                  L"ParseOriginalItem",
                                  v67),
                      BindCtx < 0) )
                {
LABEL_158:
                  ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
                  ppbc[0] = 0LL;
                }
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
          goto LABEL_34;
        }
LABEL_38:
        v23 = v79;
      }
      if ( BindCtx >= 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          BindCtx = BindCtx_AddObjectParam_2(v23, L"ParseUseSourceItemAsDelegateItem");
          v23 = v79;
        }
        if ( BindCtx >= 0 )
        {
          v29 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
          v30 = v29;
          pidl[2] = (LPCITEMIDLIST)v29;
          if ( v29 )
          {
            *(_QWORD *)v29 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            *((_QWORD *)v29 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v29 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v29 + 6) = 1;
            *((_QWORD *)v29 + 4) = 0LL;
            *(GUID *)(v29 + 40) = GUID_NULL;
            *((_DWORD *)v29 + 14) = 0;
          }
          else
          {
            v30 = 0LL;
          }
          if ( v30 )
          {
            ((void (__fastcall *)(IUnknown *, const wchar_t *, _DWORD *))v23->lpVtbl[3].QueryInterface)(
              v23,
              L"ValidateRegItems",
              v30);
            if ( (int)--v30[6] <= 0 )
              CZeroInitNew::operator delete(v30, (const struct std::nothrow_t *)0x40);
          }
          v31 = *v8;
          if ( !(_WORD)v31 || (v32 = (unsigned __int16 *)((char *)v8 + v31)) == 0LL || !*v32 )
          {
            v47 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v85.Data1;
            if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v85.Data1 )
              v47 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v85.Data4;
            if ( v47 )
            {
              *(GUID *)ppbc = GUID_NULL;
              PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v79);
              if ( PropertyBagBind >= 0 )
              {
                IUnknown_Set(&v79, v76);
                ((void (__fastcall *)(IUnknown *))v76->lpVtbl->Release)(v76);
              }
            }
          }
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                      ppunk,
                      0LL,
                      v79,
                      ppsz,
                      0LL,
                      &Src,
                      0LL);
          if ( BindCtx >= 0 )
          {
            v33 = *v8;
            if ( !(_WORD)v33 || (v34 = (unsigned __int16 *)((char *)v8 + v33)) == 0LL || !*v34 )
            {
              v48 = Src;
              v49 = *a7;
              if ( Src && v49 )
              {
                v50 = (unsigned __int16 *)*a7;
                v51 = 2;
                do
                {
                  v52 = *v50;
                  if ( !(_WORD)v52 )
                    break;
                  v51 += v52;
                  v50 = (unsigned __int16 *)((char *)v50 + v52);
                }
                while ( v50 );
                v53 = (unsigned int)(v51 - 2);
                v54 = (unsigned __int16 *)Src;
                v55 = 2;
                do
                {
                  v56 = *v54;
                  if ( !(_WORD)v56 )
                    break;
                  v55 += v56;
                  v54 = (unsigned __int16 *)((char *)v54 + v56);
                }
                while ( v54 );
                v57 = (char *)CoTaskMemAlloc(v55 + (unsigned int)v53);
                v58 = v57;
                if ( v57 )
                {
                  memset_0(v57, 0, v55 + (unsigned int)v53);
                  memcpy_0(v58, v49, (unsigned int)v53);
                  memcpy_0(&v58[v53], v48, v55);
                }
                *a7 = v58;
                BindCtx = -2147024882;
                if ( v58 )
                  BindCtx = 0;
                CoTaskMemFree(v49);
                CoTaskMemFree(v48);
              }
              else
              {
                BindCtx = 0;
                if ( !v49 )
                {
                  if ( Src )
                  {
                    *a7 = Src;
                    Src = 0LL;
                    goto LABEL_72;
                  }
                  BindCtx = -2147024809;
                }
              }
              Src = 0LL;
              goto LABEL_72;
            }
            BindCtx = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                        ppunk,
                        Src,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &punk);
            if ( BindCtx >= 0 )
            {
              IUnknown_Set(&ppunk, punk);
              v35 = Src;
              v36 = *a7;
              if ( Src )
              {
                if ( v36 )
                {
                  v37 = (unsigned __int16 *)*a7;
                  v38 = 2;
                  do
                  {
                    v39 = *v37;
                    if ( !(_WORD)v39 )
                      break;
                    v38 += v39;
                    v37 = (unsigned __int16 *)((char *)v37 + v39);
                  }
                  while ( v37 );
                  v40 = (unsigned int)(v38 - 2);
                  v41 = (unsigned __int16 *)Src;
                  v42 = 2;
                  do
                  {
                    v43 = *v41;
                    if ( !(_WORD)v43 )
                      break;
                    v42 += v43;
                    v41 = (unsigned __int16 *)((char *)v41 + v43);
                  }
                  while ( v41 );
                  v44 = (char *)CoTaskMemAlloc(v42 + (unsigned int)v40);
                  v45 = v44;
                  if ( v44 )
                  {
                    memset_0(v44, 0, v42 + (unsigned int)v40);
                    memcpy_0(v45, v36, (unsigned int)v40);
                    memcpy_0(&v45[v40], v35, v42);
                  }
                  *a7 = v45;
                  BindCtx = -2147024882;
                  if ( v45 )
                    BindCtx = 0;
                  CoTaskMemFree(v36);
                  CoTaskMemFree(v35);
LABEL_68:
                  Src = 0LL;
                  if ( BindCtx >= 0 )
                    goto LABEL_69;
                  goto LABEL_71;
                }
              }
              else if ( v36 )
              {
                Src = 0LL;
                goto LABEL_69;
              }
              if ( !Src )
              {
                BindCtx = -2147024809;
                goto LABEL_68;
              }
              *a7 = Src;
              Src = 0LL;
LABEL_69:
              BindCtx = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v68->lpVtbl[1].Release)(
                          v68,
                          v15,
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v77);
              if ( BindCtx >= 0 )
              {
                IUnknown_Set(&v68, v77);
                ((void (__fastcall *)(IUnknown *))v77->lpVtbl->Release)(v77);
              }
LABEL_71:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_72:
              v12 = a5;
              v8 = v63;
            }
            CoTaskMemFree(Src);
          }
        }
      }
      CoTaskMemFree(ppsz);
      v46 = v79;
      if ( v79 )
      {
        v79 = 0LL;
        ((void (__fastcall *)(IUnknown *))v46->lpVtbl->Release)(v46);
      }
      goto LABEL_76;
    }
    BindCtx = -2147024882;
LABEL_77:
    v8 = (unsigned __int16 *)((char *)v8 + *v8);
    v63 = v8;
  }
  if ( BindCtx < 0 )
  {
LABEL_87:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_88;
  }
  if ( !*a7 )
    BindCtx = -2147467259;
LABEL_88:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_89:
  ((void (__fastcall *)(IUnknown *))v68->lpVtbl->Release)(v68);
  return (unsigned int)BindCtx;
}
