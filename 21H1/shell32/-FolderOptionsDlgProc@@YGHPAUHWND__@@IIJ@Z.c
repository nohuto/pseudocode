/*
 * XREFs of ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57 (-IsExplorerSharedPCMode@@YG_NXZ.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YG?AW4NavigationTarget@@XZ @ 0x698DBCE7 (-GetFileExplorerDefaultNavigationTarget@@YG-AW4NavigationTarget@@XZ.c)
 *     _WriteCabinetState@4 @ 0x698E6710 (_WriteCabinetState@4.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     _Mirror_IsProcessRTL@0 @ 0x69AA144D (_Mirror_IsProcessRTL@0.c)
 *     ??$ChangeExplorerLaunch@AAK@FileExplorerTelemetry@@SGXAAK@Z @ 0x69C6B849 (--$ChangeExplorerLaunch@AAK@FileExplorerTelemetry@@SGXAAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YGXPAUHWND__@@HHHPAUFOLDEROPTDATA@@H@Z @ 0x69C6B98D (-CheckRBtnAndSetIcon@@YGXPAUHWND__@@HHHPAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YGXPAUHWND__@@@Z @ 0x69C6C4C5 (-ReadStateAndSettings@@YGXPAUHWND__@@@Z.c)
 *     _BroadcastCabinetStateChangeAsync@0 @ 0x69CB3A88 (_BroadcastCabinetStateChangeAsync@0.c)
 *     _MirrorIcon@8 @ 0x69CEE6C8 (_MirrorIcon@8.c)
 *     ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA (-Clear@HomeFolderSettings@@SGJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SG_NXZ @ 0x69D103F4 (-ShouldShowFrequent@HomeFolderSettings@@SG_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SG_NXZ @ 0x69D10446 (-ShouldShowRecent@HomeFolderSettings@@SG_NXZ.c)
 */

int __stdcall FolderOptionsDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  HWND v4; // ebx
  LONG WindowLongW; // esi
  HWND DlgItem; // eax
  HWND v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND v10; // eax
  HWND Parent; // eax
  HLOCAL v12; // eax
  int v13; // esi
  int v14; // edi
  unsigned int v15; // eax
  HWND v16; // eax
  UINT v17; // esi
  HWND v18; // eax
  HWND v19; // eax
  int v20; // eax
  bool v21; // zf
  int v22; // eax
  HWND v23; // eax
  HWND v24; // esi
  HINSTANCE v25; // ecx
  HINSTANCE v26; // ecx
  int v27; // edi
  void *v28; // ecx
  HINSTANCE v29; // ecx
  int v30; // eax
  int v31; // eax
  HMODULE Library; // esi
  HANDLE *v33; // edi
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v36; // eax
  unsigned int v37; // edi
  UINT v38; // eax
  int v39; // ecx
  unsigned int v40; // ecx
  HWND v41; // esi
  unsigned __int8 v42; // dl
  unsigned __int8 v43; // si
  DWORD v44; // ecx
  DWORD v46; // eax
  HICON *v47; // edi
  __int128 v48; // [esp-8h] [ebp-A4h]
  WPARAM v49; // [esp-8h] [ebp-A4h]
  WPARAM v50; // [esp-8h] [ebp-A4h]
  WPARAM v51; // [esp-8h] [ebp-A4h]
  struct FOLDEROPTDATA *v52; // [esp+0h] [ebp-9Ch]
  struct FOLDEROPTDATA *v53; // [esp+0h] [ebp-9Ch]
  struct FOLDEROPTDATA *v54; // [esp+0h] [ebp-9Ch]
  LPARAM v55; // [esp+0h] [ebp-9Ch]
  const unsigned __int16 **v56; // [esp+0h] [ebp-9Ch]
  LPARAM v57; // [esp+0h] [ebp-9Ch]
  LPARAM v58; // [esp+0h] [ebp-9Ch]
  const unsigned __int16 **v59; // [esp+0h] [ebp-9Ch]
  LPARAM v60; // [esp+0h] [ebp-9Ch]
  LPARAM v61; // [esp+0h] [ebp-9Ch]
  bool v62; // [esp+0h] [ebp-9Ch]
  bool v63; // [esp+0h] [ebp-9Ch]
  int v64; // [esp+4h] [ebp-98h]
  int v65; // [esp+4h] [ebp-98h]
  int v66; // [esp+4h] [ebp-98h]
  unsigned __int16 *v67; // [esp+4h] [ebp-98h]
  unsigned __int16 *v68; // [esp+4h] [ebp-98h]
  unsigned int v69; // [esp+10h] [ebp-8Ch]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v70; // [esp+14h] [ebp-88h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v71; // [esp+34h] [ebp-68h] BYREF
  char *v72[3]; // [esp+54h] [ebp-48h] BYREF
  char *v73[3]; // [esp+60h] [ebp-3Ch] BYREF
  char *v74[3]; // [esp+6Ch] [ebp-30h] BYREF
  unsigned int wParam; // [esp+78h] [ebp-24h] BYREF
  int wParam_4; // [esp+7Ch] [ebp-20h] BYREF
  HWND hDlg; // [esp+80h] [ebp-1Ch] BYREF
  int pvData; // [esp+84h] [ebp-18h] BYREF
  DWORD pcbData[4]; // [esp+88h] [ebp-14h] BYREF
  int v80; // [esp+98h] [ebp-4h]

  v4 = hWnd;
  hDlg = hWnd;
  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a2 == 2 )
  {
    if ( WindowLongW )
    {
      v46 = 7;
      v47 = (HICON *)(WindowLongW + 16);
      pcbData[0] = 7;
      do
      {
        if ( *v47 )
        {
          DestroyIcon(*v47);
          v46 = pcbData[0];
        }
        ++v47;
        pcbData[0] = --v46;
      }
      while ( v46 );
      if ( *(_DWORD *)(WindowLongW + 44) )
        DestroyIcon(*(HICON *)(WindowLongW + 44));
      if ( *(_DWORD *)(WindowLongW + 48) )
        DestroyIcon(*(HICON *)(WindowLongW + 48));
      SetWindowLongW(hWnd, 8, 0);
      LocalFree((HLOCAL)WindowLongW);
    }
    return 0;
  }
  if ( a2 != 78 )
  {
    if ( a2 != 272 )
    {
      if ( a2 == 273 )
      {
        switch ( (__int16)a3 )
        {
          case 30084:
          case 30085:
          case 30104:
          case 30105:
            goto LABEL_12;
          case 30086:
            HomeFolderSettings::Clear();
            return 0;
          case 30100:
          case 30101:
            goto LABEL_8;
          case 30102:
          case 30103:
            if ( !HIWORD(a3) )
            {
              DlgItem = GetDlgItem(hDlg, 30104);
              EnableWindow(DlgItem, (_WORD)a3 == 30102);
              v4 = hDlg;
              v7 = GetDlgItem(hDlg, 30105);
              EnableWindow(v7, (_WORD)a3 == 30102);
            }
LABEL_8:
            CheckRBtnAndSetIcon(
              0,
              v4,
              0,
              (unsigned __int16)a3,
              WindowLongW,
              0,
              (struct FOLDEROPTDATA *)DWORD2(v48),
              SHIDWORD(v48));
            goto LABEL_12;
          case 30107:
            v8 = GetDlgItem(hWnd, 30108);
            SendMessageW(v8, 0x14Eu, 0LL, *((LPARAM *)&v48 + 1));
            CheckRBtnAndSetIcon(30100, hWnd, (HWND)0x7595, 30100, WindowLongW, 1, v52, v64);
            CheckRBtnAndSetIcon(30102, hWnd, (HWND)0x7597, 30103, WindowLongW, 1, v53, v65);
            CheckRadioButton(hWnd, 30104, 30105, 30104);
            v9 = GetDlgItem(hWnd, 30104);
            EnableWindow(v9, 0);
            v10 = GetDlgItem(hWnd, 30105);
            EnableWindow(v10, 0);
            CheckDlgButton(hWnd, 30084, 1u);
            CheckDlgButton(hWnd, 30085, 1u);
            goto LABEL_12;
          case 30108:
            if ( HIWORD(a3) == 1 )
            {
LABEL_12:
              Parent = GetParent(v4);
              SendMessageW(Parent, 0x468u, (unsigned int)v4, *((LPARAM *)&v48 + 1));
            }
            break;
          default:
            return 0;
        }
      }
      return 0;
    }
    DWORD1(v48) = 52;
    v12 = LocalAlloc(0x40u, *(SIZE_T *)((char *)&v48 + 4));
    v13 = (int)v12;
    wParam_4 = (int)v12;
    if ( v12 )
    {
      memset(&v70, 0, sizeof(v70));
      SetWindowLongW(hWnd, 8, (LONG)v12);
      *(_DWORD *)(v13 + 12) = *(_DWORD *)(a4 + 28);
      ReadStateAndSettings((HWND)DWORD2(v48));
      v14 = SHRestrictionLookup(
              1073741832,
              0,
              &dword_69803420,
              &g_rgRestrictionItemValues,
              156,
              &g_lRestrictionsVersionNumber);
      pvData = v14;
      SHGetSetSettings(&v70, 0x480u, 0);
      CheckRBtnAndSetIcon(
        30100,
        hWnd,
        (HWND)0x7595,
        (*(_DWORD *)(v13 + 4) & 0x20 | 0xEB280u) >> 5,
        v13,
        1,
        (struct FOLDEROPTDATA *)DWORD2(v48),
        SHIDWORD(v48));
      if ( *(_BYTE *)&v70 < 0 )
        v15 = 30103;
      else
        v15 = (*(_BYTE *)&v70 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(30102, hWnd, (HWND)0x7597, v15, v13, 1, v54, v66);
      if ( v14 )
      {
        v16 = GetDlgItem(hWnd, 30102);
        EnableWindow(v16, 0);
      }
      v17 = IsDlgButtonChecked(hWnd, 30102);
      v18 = GetDlgItem(hWnd, 30104);
      EnableWindow(v18, v17);
      v19 = GetDlgItem(hWnd, 30105);
      EnableWindow(v19, v17);
      hDlg = (HWND)2;
      if ( pvData
        || ((pcbData[0] = 4,
             !SHRegGetValueFromHKCUHKLM(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"IconUnderline",
                24,
                0,
                &hDlg,
                pcbData))
          ? (HWND)(v20 = (int)hDlg)
          : (v20 = 2, hDlg = (HWND)2),
            v21 = v20 == 3,
            v22 = 30104,
            !v21) )
      {
        v22 = 30105;
      }
      CheckRadioButton(hWnd, 30104, 30105, v22);
      if ( pvData )
      {
        v23 = GetDlgItem(hWnd, 30105);
        EnableWindow(v23, 0);
      }
      v24 = GetDlgItem(hWnd, 30108);
      SendMessageW(v24, 0x14Bu, 0LL, v55);
      memset(v72, 0, sizeof(v72));
      v80 = 0;
      if ( Windows::Internal::ResourceString::FindAndSize(
             0xC8B2u,
             (HMODULE)&_ImageBase,
             v25,
             (const WCHAR **)pcbData,
             &pvData,
             v56,
             v67)
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v72,
             (const unsigned __int16 *)pcbData[0],
             (unsigned __int16)pvData) >= 0 )
      {
        *((char **)&v49 + 1) = v72[0];
        LODWORD(v49) = 0;
        v69 = SendMessageW(v24, 0x143u, v49, v57);
        SendMessageW(v24, 0x151u, v69 | 0x200000000LL, v58);
        memset(v73, 0, sizeof(v73));
        LOBYTE(v80) = 1;
        if ( Windows::Internal::ResourceString::FindAndSize(
               0x2400u,
               (HMODULE)&_ImageBase,
               v26,
               (const WCHAR **)pcbData,
               &pvData,
               v59,
               v68)
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v73,
               (const unsigned __int16 *)pcbData[0],
               (unsigned __int16)pvData) >= 0 )
        {
          *((char **)&v50 + 1) = v73[0];
          LODWORD(v50) = 0;
          wParam = SendMessageW(v24, 0x143u, v50, v57);
          SendMessageW(v24, 0x151u, wParam | 0x100000000LL, v60);
          v27 = -1;
          if ( IsExplorerSharedPCMode(v28) )
          {
            memset(v74, 0, sizeof(v74));
            LOBYTE(v80) = 2;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   0x5526u,
                   (HMODULE)&_ImageBase,
                   v29,
                   (const WCHAR **)pcbData,
                   &pvData,
                   (const unsigned __int16 **)v57,
                   (unsigned __int16 *)HIDWORD(v57))
              && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v74,
                   (const unsigned __int16 *)pcbData[0],
                   (unsigned __int16)pvData) >= 0 )
            {
              *((char **)&v51 + 1) = v74[0];
              LODWORD(v51) = 0;
              v27 = SendMessageW(v24, 0x143u, v51, v57);
              SendMessageW(v24, 0x151u, (unsigned int)v27 | 0x300000000LL, v61);
            }
            LOBYTE(v80) = 3;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v74);
            LOBYTE(v80) = 1;
          }
          v30 = GetFileExplorerDefaultNavigationTarget() - 1;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 == 1 && v27 != -1 )
                SendMessageW(v24, 0x14Eu, (unsigned int)v27, v57);
            }
            else
            {
              SendMessageW(v24, 0x14Eu, v69, v57);
            }
          }
          else
          {
            SendMessageW(v24, 0x14Eu, wParam, v57);
          }
        }
        LOBYTE(v80) = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v73);
        LOBYTE(v80) = 0;
      }
      Library = LoadLibraryExW(L"imageres.dll", 0, 0x860u);
      wParam = (unsigned int)Library;
      LOBYTE(v80) = 5;
      v33 = (HANDLE *)(wParam_4 + 48);
      *v33 = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( Mirror_IsProcessRTL() || (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
        MirrorIcon(v33, 0);
      if ( *v33 )
      {
        SendDlgItemMessageW(hWnd, 30087, 0x170u, (unsigned int)*v33, v57);
        ShouldShowRecent = HomeFolderSettings::ShouldShowRecent();
        CheckDlgButton(hWnd, 30084, ShouldShowRecent);
        ShouldShowFrequent = HomeFolderSettings::ShouldShowFrequent();
        CheckDlgButton(hWnd, 30085, ShouldShowFrequent);
      }
      LOBYTE(v80) = 6;
      if ( Library )
      {
        wParam_4 = (int)Library;
        wParam = (unsigned int)FreeLibrary;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&wParam, &wParam_4);
      }
      v80 = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v72);
      v80 = -1;
    }
    else
    {
      DestroyWindow(hWnd);
    }
    return 1;
  }
  v36 = *(_DWORD *)(a4 + 8);
  switch ( v36 )
  {
    case -202:
      memset(&v70, 0, sizeof(v70));
      memset(&v71, 0, sizeof(v71));
      SHGetSetSettings(&v70, 0x480u, 0);
      v37 = (*(_DWORD *)(WindowLongW + 4) & 0x20u) >> 5;
      v38 = IsDlgButtonChecked(hWnd, 30100);
      v39 = *(_DWORD *)(WindowLongW + 4);
      if ( v38 )
        v40 = v39 & 0xFFFFFFDF;
      else
        v40 = v39 | 0x20;
      *(_DWORD *)(WindowLongW + 4) = v40;
      if ( v37 != (unsigned __int8)(v40 & 0x20) >> 5 )
      {
        WriteCabinetState((CABINETSTATE *)WindowLongW);
        BroadcastCabinetStateChangeAsync();
      }
      if ( IsDlgButtonChecked(hWnd, 30102) )
        *(_DWORD *)&v71 &= 0xFFFFFF5F;
      else
        *(_DWORD *)&v71 = *(_DWORD *)&v71 & 0xFFFFFF5F | 0x20;
      pcbData[0] = 4;
      if ( SHRegGetValueFromHKCUHKLM(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"IconUnderline",
             24,
             0,
             &pvData,
             pcbData) )
      {
        pvData = -1;
      }
      wParam_4 = (IsDlgButtonChecked(hWnd, 30104) != 0) + 2;
      if ( pvData != wParam_4 )
      {
        pcbData[0] = 4;
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"IconUnderline",
          4u,
          &wParam_4,
          4u);
        DWORD1(v48) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline";
        LODWORD(v48) = 0;
        SHSendMessageBroadcastW(0x1Au, v48, *((LPARAM *)&v48 + 1));
      }
      v41 = GetDlgItem(hWnd, 30108);
      DWORD1(v48) = 0;
      LODWORD(v48) = SendMessageW(v41, 0x147u, 0LL, *(LPARAM *)((char *)&v48 + 4));
      hDlg = (HWND)SendMessageW(v41, 0x150u, v48, *((LPARAM *)&v48 + 1));
      if ( hDlg != (HWND)GetFileExplorerDefaultNavigationTarget() )
      {
        FileExplorerTelemetry::ChangeExplorerLaunch<unsigned long &>((int *)&hDlg);
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"LaunchTo",
          4u,
          &hDlg,
          4u);
      }
      IsDlgButtonChecked(hWnd, 30084);
      HomeFolderSettings::SetShowRecent(v62);
      IsDlgButtonChecked(hWnd, 30085);
      HomeFolderSettings::SetShowFrequent(v63);
      v42 = (unsigned __int8)v70;
      v43 = (unsigned __int8)v71;
      v44 = 8 * ((*(_DWORD *)&v71 ^ *(_DWORD *)&v70) & 0x80);
      if ( ((*(_BYTE *)&v71 ^ *(_BYTE *)&v70) & 0x20) != 0 )
        v44 |= 0x80u;
      if ( v44 )
      {
        SHGetSetSettings(&v71, v44, 1);
        v42 = (unsigned __int8)v70;
        v43 = (unsigned __int8)v71;
      }
      if ( ((v43 ^ v42) & 0x80u) != 0 || ((v43 ^ v42) & 0x20) != 0 )
        BroadcastCabinetStateChangeAsync();
      return 1;
    case -201:
      return 1;
    case -200:
      if ( *(_DWORD *)(*(_DWORD *)(WindowLongW + 12) + 20) )
        ReadStateAndSettings((HWND)DWORD2(v48));
      return 1;
    case -4:
    case -2:
      return 1;
  }
  return 0;
}
