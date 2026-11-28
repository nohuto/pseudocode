/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180005F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x180007598 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180007994 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18007A5A8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180226318 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v6; // edi
  WCHAR *v7; // rcx
  WCHAR *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v16; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem *v17; // [rsp+50h] [rbp-B0h] BYREF
  void *v18; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v19; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch] BYREF
  struct _GUID v23; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v24[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v14 = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v21) >= 0
    && v21 == 1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
         a2,
         0LL,
         &v14) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v14->lpVtbl->GetAttributes)(v14, 0x40000000LL, &v22) >= 0
      && (v22 & 0x40000000) != 0 )
    {
      *a4 = 0;
      if ( !(unsigned int)IsItemUnderLibrary(v14) )
      {
        pszPath = 0LL;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v14->lpVtbl->GetDisplayName)(
               v14,
               2147844096LL,
               &pszPath) >= 0
          && (PathComparePaths(Dst, pszPath) & 2) != 0
          || PathIsNetworkPathW(pszPath) )
        {
          *a4 = 1;
        }
        else
        {
          ppv = 0LL;
          v19 = 0LL;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_LocalAppData,
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv) >= 0
            && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)ppv + 32LL))(ppv, &v19) >= 0
            && (int)CompareItems(v19, v14, (enum COMPARE_ITEMS_RESULT *)v13) >= 0
            && (v13[0] & 0xA) != 0 )
          {
            *a4 = 1;
          }
          else
          {
            v18 = 0LL;
            v17 = 0LL;
            if ( SHGetKnownFolderItem(
                   &FOLDERID_Windows,
                   KF_FLAG_NO_ALIAS,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v18) >= 0
              && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v18 + 32LL))(v18, &v17) >= 0
              && (int)CompareItems(v17, v14, (enum COMPARE_ITEMS_RESULT *)v13) >= 0
              && (v13[0] & 2) != 0 )
            {
              *a4 = 1;
            }
            else
            {
              v24[0] = FOLDERID_Windows;
              v24[1] = FOLDERID_ProgramFiles;
              v24[2] = FOLDERID_ProgramFilesX64;
              v24[3] = FOLDERID_ProgramFilesX86;
              v6 = 0;
              while ( 1 )
              {
                v16 = 0LL;
                if ( SHGetKnownFolderItem(
                       (const KNOWNFOLDERID *const)&v24[v6],
                       KF_FLAG_NO_ALIAS,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&v16) >= 0
                  && (int)CompareItems(v16, v14, (enum COMPARE_ITEMS_RESULT *)v13) >= 0
                  && (v13[0] & 0xA) != 0 )
                {
                  break;
                }
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
                if ( (unsigned int)++v6 >= 4 )
                {
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
                  v7 = (WCHAR *)pszPath;
                  pszPath = 0LL;
                  CoTaskMemFree(v7);
                  goto LABEL_26;
                }
              }
              *a4 = 1;
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
        }
        v9 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v9);
      }
    }
    else
    {
      if ( GetKnownFolderId(v14, &v23) >= 0 )
      {
        v10 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&FOLDERID_Libraries.Data1;
        if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
          v10 = *(_QWORD *)v23.Data4 - *(_QWORD *)FOLDERID_Libraries.Data4;
        if ( !v10 )
          goto LABEL_45;
        v11 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
        if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
          v11 = *(_QWORD *)v23.Data4 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
        if ( !v11 )
          goto LABEL_45;
        v12 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&FOLDERID_Desktop.Data1;
        if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&FOLDERID_Desktop.Data1 )
          v12 = *(_QWORD *)v23.Data4 - *(_QWORD *)FOLDERID_Desktop.Data4;
        if ( !v12 )
          goto LABEL_45;
      }
      if ( (unsigned int)IsLibrary(v14) )
LABEL_45:
        *a4 = 0;
    }
  }
LABEL_26:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v14);
  return 0LL;
}
