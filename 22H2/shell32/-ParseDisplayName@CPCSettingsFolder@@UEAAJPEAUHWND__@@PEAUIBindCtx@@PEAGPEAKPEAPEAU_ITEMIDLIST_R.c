/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802922B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180227230 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x180292D6C (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180292E2C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180293498 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x1802948BC (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v9; // rcx
  int EnumIDList; // edi
  struct ISearchFolderItemFactory *v11; // rbx
  unsigned int CachedScopeItemFlag; // eax
  __int64 v13; // r8
  struct _ITEMIDLIST_RELATIVE *v14; // rax
  void *v15; // rcx
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h] BYREF
  void *v20; // [rsp+48h] [rbp-29h] BYREF
  struct ISearchFolderItemFactory *v21; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-1h] BYREF

  *a6 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  EnumIDList = CPCSettingsFolder::_CreateFactory(v9, &v21);
  if ( EnumIDList >= 0 )
  {
    memset(v22, 0, sizeof(v22));
    EnumIDList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)v22,
                   (__int64)L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString((CPropVariant *)&pvar, v22[0]);
      if ( EnumIDList >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        EnumIDList = SHCreateLeafCondition(
                       &PKEY_FileName,
                       1u,
                       &pvar,
                       &pszStart,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v20);
        if ( EnumIDList >= 0 )
        {
          v11 = v21;
          EnumIDList = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, void *))v21->lpVtbl->SetCondition)(
                         v21,
                         v20);
          if ( EnumIDList >= 0 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
            LOBYTE(v13) = 1;
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(this, CachedScopeItemFlag, v13, 0LL, v11, &v19);
            if ( EnumIDList >= 0 )
            {
              pv = 0LL;
              EnumIDList = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                             v19,
                             1LL,
                             &pv,
                             0LL);
              if ( EnumIDList == 1 )
                EnumIDList = -2147023728;
              if ( EnumIDList >= 0 )
              {
                v14 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                *a6 = v14;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v17 = v14;
                    (*(void (__fastcall **)(CPCSettingsFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
                      this,
                      1LL,
                      &v17,
                      a7);
                  }
                }
              }
              v15 = pv;
              pv = 0LL;
              CoTaskMemFree(v15);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)EnumIDList;
}
