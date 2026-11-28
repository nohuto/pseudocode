/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70
 * Callers:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0 (-_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z @ 0x698C48C1 (-_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AAE_NPAUIShellItem2@@@Z @ 0x698C4AFB (-IsPinnable@CTaskbandPin@@AAE_NPAUIShellItem2@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x698C4BDD (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShellIte.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x698C4E1D (-IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20 (-GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406 (-_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPA.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG@Z @ 0x69BA0688 (-_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@K.c)
 */

BOOL __thiscall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *this,
        const ITEMIDLIST *pidl,
        int *a3,
        char a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  int v8; // ebx
  CPinnedList *v9; // ecx
  HRESULT Instance; // edi
  struct IShellItem2 *v11; // esi
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // edi
  CTaskbandPin *v13; // ecx
  void *v14; // ecx
  int *v15; // eax
  void *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, _DWORD, const GUID *, GUID *, unsigned int *); // edi
  int v18; // ecx
  int (__thiscall *v19)(_DWORD, int *, struct IShellItem *); // esi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // edx
  bool v21; // al
  HRESULT (__stdcall *v22)(IShellItem *, const IID *const, void **); // edx
  struct IShellItem2 *v23; // ecx
  ITEMIDLIST *v24; // eax
  CPinnedList *v25; // ecx
  ITEMIDLIST *v26; // eax
  char v27; // al
  bool v28; // zf
  WCHAR *v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // eax
  unsigned int v33; // ecx
  ITEMIDLIST *v34; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v35; // ebx
  int v36; // eax
  CPinnedList *v37; // ecx
  CTaskbandPin *v38; // ecx
  const WCHAR *lpVtbl; // eax
  struct IShellItemVtbl *v40; // eax
  struct IShellItem **v41; // esi
  struct IShellItem *v42; // eax
  size_t v44; // [esp-4h] [ebp-6A0h]
  unsigned int v45; // [esp+0h] [ebp-69Ch]
  unsigned __int16 *v46; // [esp+0h] [ebp-69Ch]
  unsigned int *v47; // [esp+4h] [ebp-698h]
  struct IShellItem *v48; // [esp+4h] [ebp-698h]
  struct IShellItem **v49; // [esp+8h] [ebp-694h]
  unsigned __int16 v51[2]; // [esp+30h] [ebp-66Ch] BYREF
  bool v52; // [esp+35h] [ebp-667h]
  char v53; // [esp+36h] [ebp-666h]
  char v54; // [esp+37h] [ebp-665h]
  void *v55; // [esp+38h] [ebp-664h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+3Ch] [ebp-660h] BYREF
  LPCITEMIDLIST pidl2; // [esp+40h] [ebp-65Ch] BYREF
  struct IApplicationResolver *v58; // [esp+44h] [ebp-658h] BYREF
  struct IShellItem2 *v59; // [esp+48h] [ebp-654h] BYREF
  unsigned int v60; // [esp+4Ch] [ebp-650h] BYREF
  void *v61; // [esp+50h] [ebp-64Ch] BYREF
  LPCITEMIDLIST v62; // [esp+54h] [ebp-648h]
  void *ppv; // [esp+58h] [ebp-644h] BYREF
  struct IShellItem pszStr1[130]; // [esp+5Ch] [ebp-640h] BYREF
  WCHAR pszBuf[260]; // [esp+264h] [ebp-438h] BYREF
  _BYTE v66[6]; // [esp+46Ch] [ebp-230h] BYREF
  __int16 v67; // [esp+472h] [ebp-22Ah]
  struct IShellItem pszStr2[5]; // [esp+674h] [ebp-28h] BYREF
  wchar_t v69; // [esp+688h] [ebp-14h]
  int v70; // [esp+698h] [ebp-4h]

  v8 = 0;
  if ( a8 )
    *a8 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a5 )
    *a5 = 0;
  *a7 = 0;
  *(_DWORD *)v51 = 0x40000000;
  if ( (a4 & 4) != 0 )
    *(_DWORD *)v51 = 1614807040;
  if ( SHGetNameAndFlagsW(pszBuf, 0x104u, v51, v45, v47) >= 0
    && ((a4 & 2) == 0 || (a4 & 4) != 0
                      || CPinnedList::_IsLocalHardDisk(v9, pszBuf)
                      || (*(_DWORD *)v51 & 0x40000000) == 0) )
  {
    ppv = 0;
    v70 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
    Instance = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v61 = (void *)Instance;
    if ( Instance < 0 )
      goto LABEL_131;
    v59 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v59) >= 0 )
    {
      memset(&pszStr2[2], 0, 12);
      LOBYTE(v70) = 2;
      v11 = v59;
      GetString = v59->lpVtbl->GetString;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr2[2]);
      pszStr2[3].lpVtbl = (struct IShellItemVtbl *)-1;
      pszStr2[4].lpVtbl = (struct IShellItemVtbl *)-1;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *), struct IShellItem2 *, int *, struct IShellItem *))GetString)(
             GetString,
             v11,
             PKEY_AppUserModel_ParentID,
             &pszStr2[2]) < 0
        || (Instance = -2147467259,
            (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&pszStr2[2])) )
      {
        Instance = (HRESULT)v61;
      }
      if ( (a4 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v13, v59) )
        Instance = -2147467259;
      LOBYTE(v70) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr2[2]);
    }
    if ( Instance >= 0 )
    {
      v61 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v61);
      if ( TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)HIDWORD(v44), v48, v49) >= 0 )
      {
        v14 = ppv;
        ppv = v61;
        v61 = v14;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v61);
    }
    LOBYTE(v70) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v59);
    if ( Instance < 0 )
      goto LABEL_131;
    v58 = 0;
    LOBYTE(v70) = 4;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v58);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0,
                 3u,
                 &_GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&v58);
    v61 = (void *)Instance;
    if ( Instance < 0 )
    {
LABEL_130:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v58);
LABEL_131:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      return Instance >= 0;
    }
    LODWORD(v44) = 520;
    v54 = 0;
    v53 = 0;
    memset(v66, 0, v44);
    v15 = a3;
    v60 = (unsigned int)a3;
    if ( a3 )
    {
      (*(void (__thiscall **)(_DWORD, int *))(*a3 + 4))(*(_DWORD *)(*a3 + 4), a3);
      v15 = (int *)v60;
    }
    v62 = 0;
    LOBYTE(v70) = 6;
    if ( !v15 )
    {
      v16 = ppv;
      v17 = *(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, unsigned int *))(*(_DWORD *)ppv + 12);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v60);
      if ( v17(v17, v16, 0, &BHID_SFUIObject, &_GUID_000214f9_0000_0000_c000_000000000046, &v60) < 0 )
      {
        Instance = (HRESULT)v61;
        goto LABEL_65;
      }
      v15 = (int *)v60;
    }
    pidl2 = 0;
    v18 = *v15;
    pszStr2[3].lpVtbl = 0;
    LOBYTE(pszStr2[4].lpVtbl) = 1;
    v19 = *(int (__thiscall **)(_DWORD, int *, struct IShellItem *))(v18 + 16);
    pszStr2[2].lpVtbl = (struct IShellItemVtbl *)&pidl2;
    LOBYTE(v70) = 8;
    Instance = v19(v19, v15, &pszStr2[3]);
    LOBYTE(v70) = 7;
    v61 = (void *)Instance;
    if ( LOBYTE(pszStr2[4].lpVtbl) )
    {
      QueryInterface = pszStr2[2].lpVtbl->QueryInterface;
      pszStr2[2].lpVtbl->QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))pszStr2[3].lpVtbl;
      if ( QueryInterface )
        CoTaskMemFree(QueryInterface);
    }
    if ( Instance >= 0 )
    {
      v55 = 0;
      LOBYTE(v70) = 9;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v55);
      if ( SHBindToFolderIDListParentEx(0, pidl2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v55, &ppidlLast) >= 0 )
      {
        ppidlLast = 0;
        pszStr2[2].lpVtbl = (struct IShellItemVtbl *)&ppidlLast;
        pszStr2[3].lpVtbl = 0;
        LOBYTE(pszStr2[4].lpVtbl) = 1;
        v21 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0, (LPITEMIDLIST *)&pszStr2[3]) >= 0;
        v52 = v21;
        if ( LOBYTE(pszStr2[4].lpVtbl) )
        {
          v22 = pszStr2[2].lpVtbl->QueryInterface;
          pszStr2[2].lpVtbl->QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))pszStr2[3].lpVtbl;
          if ( v22 )
            CoTaskMemFree(v22);
          v21 = v52;
        }
        if ( v21 && ILIsParent(ppidlLast, pidl2, 1) )
        {
          v59 = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v59);
          if ( SHCreateItemFromIDList(pidl2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v59) >= 0 )
          {
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v60);
            v23 = (struct IShellItem2 *)ppv;
            ppv = v59;
            v59 = v23;
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v59);
        }
        v24 = (ITEMIDLIST *)ppidlLast;
        ppidlLast = 0;
        if ( v24 )
          CoTaskMemFree(v24);
      }
      if ( v60 )
      {
        v54 = 1;
        if ( GetAppPathFromShortcut((struct IShellLinkW *)0x8000, (struct IShellItem *)v66, 0x104u, v46, (int)v48) >= 0
          && (a4 & 2) != 0 )
        {
          if ( *(_WORD *)v66 != 58 || *(_DWORD *)&v66[2] != 8060986 || (v53 = 1, !v67) )
            v53 = 0;
          if ( (a4 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v25, (const unsigned __int16 *)v66) || v53 )
          {
            v62 = pidl2;
            pidl2 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v55);
    }
    LOBYTE(v70) = 6;
    v26 = (ITEMIDLIST *)pidl2;
    pidl2 = 0;
    if ( v26 )
      CoTaskMemFree(v26);
LABEL_65:
    if ( Instance < 0 )
      goto LABEL_126;
    v27 = v54;
    if ( v54 )
    {
      if ( GetAppPathFromShortcut((struct IShellLinkW *)0x4000, pszStr1, 0x104u, v46, (int)v48) < 0 )
        goto LABEL_73;
      v27 = v54;
    }
    qmemcpy(pszStr2, L"search-ms:", sizeof(pszStr2));
    v28 = v27 == 0;
    v29 = (WCHAR *)pszStr1;
    v69 = aSearchMs[10];
    if ( v28 )
      v29 = pszBuf;
    Instance = -2147467259;
    if ( StrCmpNICW(v29, (LPCWSTR)pszStr2, 10) )
      Instance = (HRESULT)v61;
LABEL_73:
    if ( Instance < 0 )
      goto LABEL_126;
    v30 = *(_DWORD *)v58;
    v31 = v60
        ? (*(int (__thiscall **)(_DWORD, struct IApplicationResolver *, unsigned int, void *))(v30 + 44))(
            *(_DWORD *)(v30 + 44),
            v58,
            v60,
            ppv)
        : (*(int (__thiscall **)(_DWORD, struct IApplicationResolver *, void *))(v30 + 40))(
            *(_DWORD *)(v30 + 40),
            v58,
            ppv);
    Instance = v31;
    if ( (a4 & 4) == 0 && (a4 & 8) == 0 )
      goto LABEL_126;
    if ( v31 < 0 )
    {
      if ( (a4 & 8) == 0 )
      {
        v32 = SHWindowsPolicy(POLID_NoPinningToDestinations);
        v34 = (ITEMIDLIST *)v62;
        if ( v32 )
        {
          Instance = -2147024891;
        }
        else
        {
          v35 = (const struct _ITEMIDLIST_ABSOLUTE *)v62;
          if ( !v62 )
            v35 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          if ( !v54 || *(_WORD *)v66 )
          {
            if ( a8 )
            {
              if ( (*(_DWORD *)v51 & 0x20000000) == 0 || (*(_DWORD *)v51 & 0x400000) != 0 )
                v36 = CTaskbandPin::_ProcessDestinationFile(this, v58, v35, *(unsigned int *)v51, a5, a6, a7);
              else
                v36 = CTaskbandPin::_ProcessDestinationFolder(this, v58, v35, v33, a5, a6);
              Instance = v36;
              if ( v36 >= 0 )
                Instance = SHCreateItemFromIDList((LPCITEMIDLIST)v35, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a8);
            }
            else
            {
              Instance = -2147418113;
            }
          }
        }
        goto LABEL_127;
      }
LABEL_126:
      v34 = (ITEMIDLIST *)v62;
LABEL_127:
      LOBYTE(v70) = 5;
      if ( v34 )
        CoTaskMemFree(v34);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v60);
      goto LABEL_130;
    }
    if ( SHWindowsPolicy(POLID_NoPinningToTaskbar) )
    {
      Instance = -2147024891;
      goto LABEL_126;
    }
    if ( v54 )
    {
      if ( a5 || a6 )
      {
        if ( ((*(_DWORD *)v51 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v37, pszBuf))
          && (CPinnedList::_IsLocalHardDisk(v37, (const unsigned __int16 *)v66) || v53) )
        {
          Instance = 0;
          if ( !a5
            || (Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItem **))ppv)(
                             **(_DWORD **)ppv,
                             ppv,
                             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             a5),
                Instance >= 0) )
          {
            if ( a6 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, struct IApplicationResolver *, unsigned int, void *, unsigned __int16 **))(*(_DWORD *)v58 + 16))(
                           *(_DWORD *)(*(_DWORD *)v58 + 16),
                           v58,
                           v60,
                           ppv,
                           a6);
              if ( Instance < 0 )
              {
                if ( a5 )
                  SafeRelease<IBrowserProgressSessionProvider>((int *)a5);
              }
            }
          }
        }
        else
        {
          Instance = -2147467259;
        }
      }
      goto LABEL_126;
    }
    memset(&pszStr2[2], 0, 12);
    LOBYTE(v70) = 10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr2[2]);
    pszStr2[3].lpVtbl = (struct IShellItemVtbl *)-1;
    pszStr2[4].lpVtbl = (struct IShellItemVtbl *)-1;
    Instance = IShellItem_GetString(&pszStr2[2], (const struct _tagpropertykey *)v46, (unsigned __int16 **)v48);
    if ( Instance < 0 )
    {
      v41 = a5;
      Instance = CTaskbandPin::_GetApplication(v38, v58, pszBuf, a5, a6, 0);
      goto LABEL_122;
    }
    if ( CompareStringOrdinal(
           (LPCWCH)pszStr2[2].lpVtbl,
           -1,
           L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI",
           -1,
           1) == 2 )
      goto LABEL_113;
    lpVtbl = (const WCHAR *)pszStr2[2].lpVtbl;
    if ( !pszStr2[2].lpVtbl )
      lpVtbl = &pszSubIdList;
    if ( CompareStringOrdinal(lpVtbl, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
      && SHWindowsPolicy(POLID_NoPinningStoreToTaskbar) )
    {
LABEL_113:
      Instance = -2147467259;
    }
    else
    {
      if ( !a6 )
      {
LABEL_121:
        v41 = a5;
LABEL_122:
        if ( Instance >= 0 && v41 )
        {
          v42 = (struct IShellItem *)ppv;
          ppv = 0;
          *v41 = v42;
        }
        goto LABEL_125;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      Instance = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   (PCWSTR)pszStr2[2].lpVtbl,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppv);
      if ( Instance >= 0 )
      {
        v40 = pszStr2[2].lpVtbl;
        memset(&pszStr2[2], 0, 12);
        *a6 = (unsigned __int16 *)v40;
        goto LABEL_121;
      }
    }
LABEL_125:
    LOBYTE(v70) = 11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr2[2]);
    goto LABEL_126;
  }
  return v8;
}
