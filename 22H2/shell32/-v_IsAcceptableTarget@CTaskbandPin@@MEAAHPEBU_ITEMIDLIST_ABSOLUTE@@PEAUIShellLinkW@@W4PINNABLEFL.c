/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000C1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18000C940 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18000C998 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x18000CCAC (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18000CFF4 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x18007E760 (SHCreateItemInKnownFolder.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800C2FF4 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803CDABC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803CDD50 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1803CE07C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  char v8; // bl
  unsigned int v11; // r14d
  int v12; // r15d
  unsigned int v13; // eax
  CPinnedList *v14; // rcx
  HRESULT Instance; // r15d
  void *v16; // rbx
  int (__fastcall *v17)(void *, GUID *, struct IShellItem2 **); // rsi
  struct IShellItem2 *v18; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rsi
  CTaskbandPin *v20; // rcx
  struct IShellItem **v21; // r8
  const ITEMIDLIST *v22; // rcx
  ITEMIDLIST *v23; // rsi
  void *v24; // rbx
  int (__fastcall *v25)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rdi
  unsigned __int16 *v26; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v28; // eax
  CPinnedList *v29; // rcx
  CTaskbandPin *v30; // rcx
  const WCHAR *v31; // rcx
  struct IShellLinkW v33; // rax
  void *v34; // rcx
  bool v35; // bl
  void *v36; // rcx
  ITEMIDLIST *v37; // rcx
  CPinnedList *v38; // rcx
  char v39; // bl
  ITEMIDLIST *v40; // rcx
  void *v41; // rcx
  unsigned int v43; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v44; // rbx
  void **v45; // rdi
  int v46; // eax
  int v47; // eax
  unsigned __int16 *v48; // rax
  struct IShellItem *v49; // rax
  char v50; // [rsp+40h] [rbp-C0h]
  char v51; // [rsp+41h] [rbp-BFh]
  unsigned int v52; // [rsp+44h] [rbp-BCh] BYREF
  int v53; // [rsp+48h] [rbp-B8h]
  int v54; // [rsp+4Ch] [rbp-B4h]
  int v55; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v56; // [rsp+58h] [rbp-A8h]
  const ITEMIDLIST *v57; // [rsp+60h] [rbp-A0h]
  void **v58; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v59; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v61; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszStr2[12]; // [rsp+90h] [rbp-70h] BYREF
  struct IShellLinkW *v64; // [rsp+A8h] [rbp-58h] BYREF
  void *v65; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v67; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST v68; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v69[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v70[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = a4;
  v53 = a4;
  v57 = a2;
  v56 = a1;
  v59 = a7;
  v58 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = a4 & 4;
  v54 = v12;
  v13 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v13 = 1614807040;
  v52 = v13;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v70, 0x104u, &v52) >= 0 )
  {
    v55 = v8 & 2;
    if ( (v8 & 2) == 0 || v12 || CPinnedList::_IsLocalHardDisk(v14, v70) || (v52 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_59;
      v61 = 0LL;
      v16 = ppv;
      v17 = **(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
      if ( v17(v16, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v61) >= 0 )
      {
        memset(pszStr2, 0, sizeof(pszStr2));
        v18 = v61;
        GetString = v61->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, void *, WCHAR *))GetString)(
               v18,
               &PKEY_AppUserModel_ParentID,
               pszStr2) >= 0
          && *(_QWORD *)pszStr2
          && **(_WORD **)pszStr2 )
        {
          Instance = -2147467259;
        }
        if ( (v53 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v20, v61) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      }
      if ( Instance >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v21) >= 0 )
        {
          v22 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v22;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
      if ( Instance < 0 )
        goto LABEL_59;
      v61 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v61);
      if ( Instance < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v61);
LABEL_59:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
        return Instance >= 0;
      }
      v51 = 0;
      v50 = 0;
      memset_0(v69, 0, 0x208uLL);
      v64 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v64;
      }
      v23 = 0LL;
      v68 = 0LL;
      if ( !a3 )
      {
        v24 = ppv;
        v25 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v64);
        if ( v25(v24, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v64) < 0 )
          goto LABEL_31;
        a3 = v64;
      }
      pidl = 0LL;
      v33.lpVtbl = a3->lpVtbl;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(pszStr2[8]) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))v33.lpVtbl->GetIDList)(a3, &pszStr2[4]);
      if ( LOBYTE(pszStr2[8]) )
      {
        v34 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v34 )
          CoTaskMemFree(v34);
      }
      if ( Instance >= 0 )
      {
        v67 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v67, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          *(_QWORD *)pszStr2 = &ppidlLast;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(pszStr2[8]) = 1;
          v35 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( LOBYTE(pszStr2[8]) )
          {
            v36 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v36 )
              CoTaskMemFree(v36);
          }
          if ( v35 && ILIsParent((void *)ppidlLast, (void *)pidl) )
          {
            v65 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v65);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v65) >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v64);
              v41 = ppv;
              ppv = v65;
              v65 = v41;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v65);
          }
          v37 = (ITEMIDLIST *)ppidlLast;
          ppidlLast = 0LL;
          if ( v37 )
            CoTaskMemFree(v37);
        }
        if ( v64 )
        {
          v51 = 1;
          if ( GetAppPathFromShortcut(v64, (struct IShellItem *)ppv, 0x8000u, v69, 260) >= 0 )
          {
            if ( v55 )
            {
              if ( v69[0] != 58 || v69[1] != 58 || v69[2] != 123 || (v39 = 1, !v69[3]) )
                v39 = 0;
              v50 = v39;
              if ( v54 || CPinnedList::_IsLocalHardDisk(v38, v69) || v39 )
              {
                v23 = (ITEMIDLIST *)pidl;
                v68 = pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v67);
      }
      v40 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v40 )
        CoTaskMemFree(v40);
LABEL_31:
      if ( Instance < 0 )
        goto LABEL_55;
      if ( !v51 || GetAppPathFromShortcut(v64, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        wcscpy(pszStr2, L"search-ms:");
        v26 = v70;
        if ( v51 )
          v26 = pszStr1;
        if ( !StrCmpNICW(v26, pszStr2, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_55;
      lpVtbl = v61->lpVtbl;
      v28 = v64
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v61,
              v64,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v61, ppv);
      Instance = v28;
      if ( !v54 && (v53 & 8) == 0 )
        goto LABEL_55;
      if ( v28 < 0 )
      {
        if ( (v53 & 8) != 0 )
          goto LABEL_55;
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          v44 = (const struct _ITEMIDLIST_ABSOLUTE *)v57;
          if ( v23 )
            v44 = (const struct _ITEMIDLIST_ABSOLUTE *)v23;
          if ( !v51 || v69[0] )
          {
            v45 = v58;
            if ( v58 )
            {
              if ( (v52 & 0x20000000) == 0 || (v52 & 0x400000) != 0 )
                v46 = CTaskbandPin::_ProcessDestinationFile(
                        v56,
                        (struct IApplicationResolver *)v61,
                        v44,
                        v52,
                        a5,
                        a6,
                        v59);
              else
                v46 = CTaskbandPin::_ProcessDestinationFolder(v56, (struct IApplicationResolver *)v61, v44, v43, a5, a6);
              Instance = v46;
              if ( v46 >= 0 )
                Instance = SHCreateItemFromIDList((LPCITEMIDLIST)v44, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v45);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_55;
        }
      }
      else if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
      {
        if ( v51 )
        {
          if ( a5 || a6 )
          {
            if ( ((v52 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v29, v70))
              && (CPinnedList::_IsLocalHardDisk(v29, v69) || v50) )
            {
              Instance = 0;
              if ( !a5
                || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a5),
                    Instance >= 0) )
              {
                if ( a6 )
                {
                  v47 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v61->lpVtbl->GetParent)(
                          v61,
                          v64,
                          ppv,
                          a6);
                  Instance = v47;
                  if ( v47 < 0 )
                  {
                    if ( a5 )
                      SafeRelease<IShellView>(a5);
                  }
                }
              }
            }
            else
            {
              Instance = -2147467259;
            }
          }
          goto LABEL_55;
        }
        memset(pszStr2, 0, sizeof(pszStr2));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        *(_QWORD *)&pszStr2[8] = -1LL;
        Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)pszStr2);
        if ( Instance < 0 )
        {
          Instance = CTaskbandPin::_GetApplication(v30, (struct IApplicationResolver *)v61, v70, a5, a6, 0LL);
        }
        else
        {
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
            goto LABEL_134;
          v31 = &pszStart;
          if ( *(_QWORD *)pszStr2 )
            v31 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v31, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
          {
LABEL_134:
            Instance = -2147467259;
LABEL_54:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
LABEL_55:
            if ( v23 )
              CoTaskMemFree(v23);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v64);
            goto LABEL_58;
          }
          if ( a6 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
            Instance = SHCreateItemInKnownFolder(
                         &FOLDERID_AppsFolder,
                         0x4000u,
                         *(PCWSTR *)pszStr2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &ppv);
            if ( Instance < 0 )
              goto LABEL_54;
            v48 = *(unsigned __int16 **)pszStr2;
            memset(pszStr2, 0, sizeof(pszStr2));
            *a6 = v48;
          }
        }
        if ( Instance >= 0 && a5 )
        {
          v49 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a5 = v49;
        }
        goto LABEL_54;
      }
      Instance = -2147024891;
      goto LABEL_55;
    }
  }
  return v11;
}
