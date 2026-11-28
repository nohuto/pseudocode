/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18022CD34
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x180480140 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetNameFromIDList @ 0x1800270E0 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800D3F84 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18022D320 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ShouldUseStorageProviderViews @ 0x18022FCA4 (ShouldUseStorageProviderViews.c)
 */

// Hidden C++ exception states: #wind=5
GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v6; // r12
  int v7; // esi
  char v8; // r14
  const GUID *v9; // rcx
  GUID v10; // xmm6
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // r12
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v15; // rax
  struct IBindCtx *v16; // r8
  const struct _ITEMID_CHILD *v17; // rax
  enum tagPERCEIVED PerceivedType; // eax
  unsigned int v19; // r8d
  __int64 v20; // rcx
  _DWORD *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  PWSTR *v24; // rdx
  GUID *v25; // rax
  LPITEMIDLIST v26; // rcx
  __int64 v29; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  PWSTR ppszName[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h]

  v29 = a2;
  v6 = a1;
  v7 = 0;
  v8 = 0;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName[0] = 0LL;
    ppszName[1] = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
    ppszName[1] = (PWSTR)-1LL;
    v32 = -1LL;
    if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, ppszName) >= 0 )
      v8 = ShouldUseStorageProviderViews(ppszName[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
  }
  v9 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v8 )
    v9 = &FOLDERTYPEID_Generic;
  v10 = *v9;
  if ( *a3 )
    v11 = *(_DWORD *)*a3;
  else
    v11 = 0;
  if ( v11 > 0 )
  {
    if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
    {
      v10 = FOLDERTYPEID_Documents;
    }
    else
    {
      *(_OWORD *)ppszName = 0LL;
      v12 = 0;
      v13 = v29;
      do
      {
        if ( v12 >= 0x64 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v7);
        v29 = 0LL;
        if ( (*(int (__fastcall **)(__int64, PVOID, IUnknown *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL))(
               v13,
               ItemPtr,
               a4,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v29) >= 0 )
        {
          v15 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
          if ( !(unsigned int)SHGetAttributesWithBindCtx((IShellFolder *)a4, v15, v16, 0x20000000) )
          {
            v17 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
            PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v17);
            v19 = 0;
            v20 = 0LL;
            v21 = &unk_1805F5F70;
            while ( *v21 != PerceivedType )
            {
              ++v19;
              ++v20;
              v21 += 6;
              if ( v19 >= 4 )
                goto LABEL_22;
            }
            ++*((_DWORD *)ppszName + v20);
          }
LABEL_22:
          ++v12;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
        ++v7;
      }
      while ( v7 < v11 );
      v6 = a1;
      if ( v12 )
      {
        v22 = MulDiv(v12, 3, 5);
        v23 = 0;
        v24 = ppszName;
        while ( *(_DWORD *)v24 < v22 )
        {
          ++v23;
          v24 = (PWSTR *)((char *)v24 + 4);
          if ( v23 >= 4 )
            goto LABEL_33;
        }
        if ( v8 )
          v25 = (GUID *)*((_QWORD *)&unk_1805F5F70 + 3 * (int)v23 + 2);
        else
          v25 = (GUID *)*((_QWORD *)&unk_1805F5F70 + 3 * (int)v23 + 1);
        v10 = *v25;
      }
    }
  }
LABEL_33:
  *v6 = v10;
  v26 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v26);
  return v6;
}
