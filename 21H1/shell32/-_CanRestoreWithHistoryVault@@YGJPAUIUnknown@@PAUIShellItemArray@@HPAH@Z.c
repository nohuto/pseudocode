/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

int __stdcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  unsigned int v4; // edi
  KNOWNFOLDERID *p_rfid; // esi
  WCHAR *v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  struct IShellItem *v11; // [esp+0h] [ebp-2A0h]
  struct IShellItem *v12; // [esp+0h] [ebp-2A0h]
  struct IShellItem *v13; // [esp+0h] [ebp-2A0h]
  enum COMPARE_ITEMS_RESULT *v14; // [esp+4h] [ebp-29Ch]
  struct IShellItem v15; // [esp+10h] [ebp-290h] BYREF
  _DWORD v16[4]; // [esp+14h] [ebp-28Ch]
  int v17; // [esp+24h] [ebp-27Ch] BYREF
  unsigned int v18; // [esp+28h] [ebp-278h] BYREF
  void *ppv; // [esp+2Ch] [ebp-274h] BYREF
  unsigned int v20; // [esp+30h] [ebp-270h] BYREF
  void *v21; // [esp+34h] [ebp-26Ch] BYREF
  unsigned int v22; // [esp+38h] [ebp-268h] BYREF
  void *v23; // [esp+3Ch] [ebp-264h] BYREF
  LPCWSTR pszPath; // [esp+40h] [ebp-260h] BYREF
  void *v25; // [esp+44h] [ebp-25Ch] BYREF
  KNOWNFOLDERID rfid; // [esp+48h] [ebp-258h] BYREF
  GUID v27; // [esp+58h] [ebp-248h]
  GUID v28; // [esp+68h] [ebp-238h]
  GUID v29; // [esp+78h] [ebp-228h]
  WCHAR Dst[266]; // [esp+88h] [ebp-218h] BYREF
  int v31; // [esp+29Ch] [ebp-4h]

  v25 = 0;
  *a4 = 1;
  v31 = 0;
  if ( a2
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v18) >= 0
    && v18 == 1
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, void **))a2->lpVtbl->GetItemAt)(
         a2->lpVtbl->GetItemAt,
         a2,
         0,
         &v25) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v25 + 24))(
           *(_DWORD *)(*(_DWORD *)v25 + 24),
           v25,
           0x40000000,
           &v17) >= 0
      && (v17 & 0x40000000) != 0 )
    {
      *a4 = 0;
      if ( !IsItemUnderLibrary(v11) )
      {
        pszPath = 0;
        LOBYTE(v31) = 1;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v25 + 20))(
               *(_DWORD *)(*(_DWORD *)v25 + 20),
               v25,
               -2147123200,
               &pszPath) >= 0
          && (PathComparePaths(Dst, pszPath) & 2) != 0
          || PathIsNetworkPathW(pszPath) )
        {
          *a4 = 1;
        }
        else
        {
          ppv = 0;
          v20 = 0;
          LOBYTE(v31) = 3;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_LocalAppData,
                 KF_FLAG_NO_ALIAS,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 &v20) >= 0
            && CompareItems(&v15, v12, v14) >= 0
            && ((int)v15.lpVtbl & 0xA) != 0 )
          {
            *a4 = 1;
          }
          else
          {
            v21 = 0;
            v22 = 0;
            LOBYTE(v31) = 5;
            if ( SHGetKnownFolderItem(
                   &FOLDERID_Windows,
                   KF_FLAG_NO_ALIAS,
                   0,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v21) >= 0
              && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 16))(
                   *(_DWORD *)(*(_DWORD *)v21 + 16),
                   v21,
                   &v22) >= 0
              && CompareItems(&v15, v12, v14) >= 0
              && ((int)v15.lpVtbl & 2) != 0 )
            {
              *a4 = 1;
            }
            else
            {
              rfid = FOLDERID_Windows;
              v27 = FOLDERID_ProgramFiles;
              v28 = FOLDERID_ProgramFilesX64;
              v29 = FOLDERID_ProgramFilesX86;
              v4 = 0;
              p_rfid = &rfid;
              while ( 1 )
              {
                v23 = 0;
                LOBYTE(v31) = 6;
                if ( SHGetKnownFolderItem(
                       p_rfid,
                       KF_FLAG_NO_ALIAS,
                       0,
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v23) >= 0
                  && CompareItems(&v15, v12, v14) >= 0
                  && ((int)v15.lpVtbl & 0xA) != 0 )
                {
                  break;
                }
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v23);
                ++v4;
                ++p_rfid;
                if ( v4 >= 4 )
                {
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
                  LOBYTE(v31) = 8;
                  v6 = (WCHAR *)pszPath;
                  pszPath = 0;
                  goto LABEL_29;
                }
              }
              *a4 = 1;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v23);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
        }
        LOBYTE(v31) = 7;
        v6 = (WCHAR *)pszPath;
        pszPath = 0;
LABEL_29:
        CoTaskMemFree(v6);
      }
    }
    else
    {
      if ( GetKnownFolderId(v11, (struct _GUID *)v14) >= 0 )
      {
        v7 = 0;
        while ( v16[v7] == *(&FOLDERID_Libraries.Data1 + v7) )
        {
          if ( ++v7 == 4 )
            goto LABEL_48;
        }
        v8 = 0;
        while ( v16[v8] == *(&FOLDERID_UsersLibraries.Data1 + v8) )
        {
          if ( ++v8 == 4 )
            goto LABEL_48;
        }
        v9 = 0;
        while ( v16[v9] == *(&FOLDERID_Desktop.Data1 + v9) )
        {
          if ( ++v9 == 4 )
            goto LABEL_48;
        }
      }
      if ( IsLibrary(v13) )
LABEL_48:
        *a4 = 0;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
  return 0;
}
