/*
 * XREFs of _GetFolderType@12 @ 0x69A5BA56
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0 (_SHGetFolderTypeFromCanonicalName@8.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998783A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QA.c)
 *     ?CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z @ 0x69A59775 (-CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z.c)
 *     _ShouldUseStorageProviderViews@4 @ 0x69A5C04E (_ShouldUseStorageProviderViews@4.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     _GetFolderString@20 @ 0x69A64ABD (_GetFolderString@20.c)
 */

int __fastcall GetFolderType(int a1, const WCHAR *a2, int a3, const ITEMIDLIST *pidl)
{
  const WCHAR *v4; // edi
  unsigned int DriveNumberW; // eax
  CMountPoint *v6; // edi
  int v7; // ecx
  unsigned int v8; // ecx
  int v9; // edi
  unsigned int v10; // esi
  _DWORD *v11; // esi
  int v12; // ecx
  IUnknown *v13; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // edi
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, GUID *, LPCITEMIDLIST *); // edi
  int v17; // eax
  IUnknown *v18; // ecx
  bool v19; // zf
  const GUID *v20; // eax
  const struct _GUID *v22; // [esp+0h] [ebp-460h]
  const struct _GUID *v23; // [esp+0h] [ebp-460h]
  const struct _GUID *v24; // [esp+0h] [ebp-460h]
  const struct _GUID *v25; // [esp+0h] [ebp-460h]
  const struct _GUID *v26; // [esp+0h] [ebp-460h]
  const struct _GUID *v27; // [esp+0h] [ebp-460h]
  const struct _GUID *v28; // [esp+0h] [ebp-460h]
  const struct _GUID *v29; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v30; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v31; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v32; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v33; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v34; // [esp+4h] [ebp-45Ch]
  const struct _GUID *v35; // [esp+4h] [ebp-45Ch]
  bool v37; // [esp+17h] [ebp-449h]
  PROPVARIANT pvar; // [esp+18h] [ebp-448h] BYREF
  void *ppv; // [esp+28h] [ebp-438h] BYREF
  IUnknown *v40; // [esp+2Ch] [ebp-434h] BYREF
  GUID v41; // [esp+30h] [ebp-430h] BYREF
  void *v42; // [esp+40h] [ebp-420h] BYREF
  LPCITEMIDLIST v43; // [esp+44h] [ebp-41Ch] BYREF
  WCHAR String2[260]; // [esp+48h] [ebp-418h] BYREF
  WCHAR value[262]; // [esp+250h] [ebp-210h] BYREF

  ppv = 0;
  *(_DWORD *)a3 = FOLDERTYPEID_Invalid.Data1;
  v43 = pidl;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)&FOLDERTYPEID_Invalid.Data2;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)FOLDERTYPEID_Invalid.Data4;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)&FOLDERTYPEID_Invalid.Data4[4];
  SHGetViewStatePropertyBag(pidl, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( IsEqualGUID(v22, v29) )
  {
    if ( ppv )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"FolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, (GUID *)a3);
    }
  }
  if ( IsEqualGUID(v23, v30)
    && PathIsNetworkPathW(a2)
    && SHCreateItemFromIDList(v43, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v40) >= 0 )
  {
    if ( !CachedIsOfflineAvailable(v40, (IUnknown *)ppv) )
      *(GUID *)a3 = FOLDERTYPEID_Generic;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v40->Release)(v40->Release, v40);
  }
  v4 = a2;
  if ( IsEqualGUID(v24, v31) )
  {
    DriveNumberW = PathGetDriveNumberW(a2);
    if ( CMountPoint::GetMountPoint(DriveNumberW, &v40) >= 0 )
    {
      v6 = (CMountPoint *)v40;
      if ( ((int (__thiscall *)(IUnknown *))v40->__vftable[19].QueryInterface)(v40)
        || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v6 + 184))(v6)
        || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v6 + 196))(v6) )
      {
        *(GUID *)a3 = FOLDERTYPEID_Generic;
        v6 = (CMountPoint *)v40;
      }
      CMountPoint::Release(v6);
      v4 = a2;
    }
  }
  if ( IsEqualGUID(v25, v32) && !PathIsRootW(v4) && GetCachedIniForFolder(0, v43, (int)v4, (struct _GUID *)&v40) >= 0 )
  {
    if ( GetFolderString(v40, (unsigned int)L"ViewState", (int)L"FolderType", (int)value, v7) )
      SHGetFolderTypeFromCanonicalName(value, (GUID *)a3);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v40->Release)(v40->Release, v40);
  }
  if ( IsEqualGUID(v26, v33) )
  {
    if ( ppv )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"SniffedFolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, (GUID *)a3);
    }
  }
  if ( IsEqualGUID(v27, v34) )
  {
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      if ( (int)SHGetFolderPathEx(off_69D41020[v10], 0x4000, 0, String2, 260) >= 0 )
      {
        v8 = PathComparePaths(String2, a2);
        if ( ((~(4 * (unsigned __int8)dword_69D41028[v10]) & 8 | 2) & (unsigned __int8)v8) != 0 )
          break;
      }
      v10 += 3;
      ++v9;
      if ( v10 >= 27 )
        goto LABEL_35;
    }
    v11 = *(&off_69D41024 + 3 * v9);
    *(_DWORD *)a3 = *v11++;
    *(_DWORD *)(a3 + 4) = *v11++;
    *(_DWORD *)(a3 + 8) = *v11;
    *(_DWORD *)(a3 + 12) = v11[1];
  }
LABEL_35:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::GetImpl'::`2'::impl,
    1u,
    v8,
    v8);
  if ( ppv )
  {
    v41 = FOLDERTYPEID_Invalid;
    if ( PSPropertyBag_ReadGUID((IPropertyBag *)ppv, L"KnownFolderDerivedFolderType", &v41) >= 0 )
      *(GUID *)a3 = v41;
    v12 = 0;
    while ( *(&FOLDERTYPEID_Invalid.Data1 + v12) == *(&v41.Data1 + v12) )
    {
      if ( ++v12 == 4 )
      {
        v40 = 0;
        if ( CoCreateInstance(
               &CLSID_KnownFolderManager,
               0,
               1u,
               &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
               (LPVOID *)&v40) >= 0 )
        {
          v13 = v40;
          v42 = 0;
          AddRef = v40->__vftable[3].AddRef;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v42);
          if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, const WCHAR *, int, void **))AddRef)(
                 AddRef,
                 v13,
                 a2,
                 1,
                 &v42) >= 0 )
          {
            v15 = v42;
            v43 = 0;
            v37 = 0;
            v16 = **(int (__thiscall ***)(_DWORD, void *, GUID *, LPCITEMIDLIST *))v42;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v43);
            if ( v16(v16, v15, &_GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v43) >= 0 )
            {
              pvar.vt = 0;
              if ( (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, const wchar_t *, PROPVARIANT *))(*(_DWORD *)&v43->mkid.cb
                                                                                                + 12))(
                     *(_DWORD *)(*(_DWORD *)&v43->mkid.cb + 12),
                     v43,
                     L"SniffPolicy",
                     &pvar) >= 0 )
              {
                v17 = wcscmp(pvar.bstrVal, L"override");
                if ( v17 )
                  v17 = v17 < 0 ? -1 : 1;
                v37 = v17 == 0;
              }
              PropVariantClear(&pvar);
            }
            if ( (IsEqualGUID(v28, v35) || v37)
              && (*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v42 + 36))(
                   *(_DWORD *)(*(_DWORD *)v42 + 36),
                   v42,
                   &v41) >= 0 )
            {
              PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"KnownFolderDerivedFolderType", &v41);
              *(GUID *)a3 = v41;
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v43);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v42);
        }
        v18 = v40;
        if ( v40 )
        {
          v40 = 0;
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v18->Release)(v18->Release, v18);
        }
        break;
      }
    }
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&ppv);
  if ( IsEqualGUID(v28, v35) )
  {
    v19 = (unsigned __int8)ShouldUseStorageProviderViews((unsigned int)a2) == 0;
    v20 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( v19 )
      v20 = &FOLDERTYPEID_Generic;
    *(_DWORD *)a3 = v20->Data1;
    *(_DWORD *)(a3 + 4) = *(_DWORD *)&v20->Data2;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)v20->Data4;
    *(_DWORD *)(a3 + 12) = *(_DWORD *)&v20->Data4[4];
  }
  return a3;
}
