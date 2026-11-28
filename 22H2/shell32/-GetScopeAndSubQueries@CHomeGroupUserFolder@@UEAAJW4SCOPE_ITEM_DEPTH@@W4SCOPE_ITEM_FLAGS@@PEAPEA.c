/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804CC050
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x180362774 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CB200 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804CB970 (-EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804CD5C0 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  int v9; // ebx
  int v10; // edi
  SHORT iVal; // ax
  int v13; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-69h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-61h] BYREF
  __int64 v16; // [rsp+58h] [rbp-59h] BYREF
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-49h] BYREF
  __int64 v19; // [rsp+70h] [rbp-41h] BYREF
  __int64 v20; // [rsp+78h] [rbp-39h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-31h] BYREF
  void *v22; // [rsp+88h] [rbp-29h] BYREF
  struct IEnumIDList *v23; // [rsp+90h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-19h] BYREF

  v5 = a4;
  v14 = a4;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v16);
    if ( v9 < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v10 = 0;
    v13 = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(a1 + 64),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&pidl);
      if ( v9 < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_32;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, LPCITEMIDLIST, __int64, __int64, unsigned int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             pidl,
             1LL,
             1LL,
             a3,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v17);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    else
    {
      v9 = CHomeGroupUserFolder::EnumObjects((const unsigned __int16 **)(a1 - 8), 0LL, 0x20u, &v23);
      LODWORD(v17) = v9;
      if ( !v9 )
      {
        while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *))v23->lpVtbl->Next)(
                   v23,
                   1LL,
                   &pidl) )
        {
          pvar.vt = 0;
          if ( (int)CHomeGroupUserFolder::_GetPropertyForItem(
                      (CHomeGroupUserFolder *)(a1 - 32),
                      (const struct _ITEMIDLIST_RELATIVE *)pidl,
                      &PKEY_SFGAOFlags,
                      &pvar) >= 0 )
          {
            iVal = 0;
            if ( pvar.vt == 19 )
              iVal = pvar.iVal;
            if ( (iVal & 0x8000) == 0
              && (int)CHomeGroupUserFolder::BindToObject(
                        (CHomeGroupUserFolder *)(a1 - 8),
                        (const struct _ITEMIDLIST_RELATIVE *)pidl,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v22) >= 0 )
            {
              if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 64LL))(
                     v22,
                     0LL,
                     &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                     &v19) < 0 )
              {
                if ( SHCreateItemWithParent(
                       0LL,
                       (IShellFolder *)((a1 - 8) & -(__int64)(a1 != 32)),
                       pidl,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  if ( (*(int (__fastcall **)(LPVOID, void *, __int64, _QWORD, unsigned int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                         ppv,
                         ppvItem,
                         1LL,
                         a2,
                         a3,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v20) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v20) >= 0 )
                      v13 = ++v10;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                GetFolderWithSearchRootScopes(a2, a3, v19, v16, &v13);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                v10 = v13;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
          CoTaskMemFree((LPVOID)pidl);
          PropVariantClear(&pvar);
        }
        ((void (__fastcall *)(struct IEnumIDList *))v23->lpVtbl->Release)(v23);
        v9 = v17;
      }
      v5 = v14;
    }
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
               v16,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               v5);
    }
    goto LABEL_31;
  }
  return (unsigned int)v9;
}
