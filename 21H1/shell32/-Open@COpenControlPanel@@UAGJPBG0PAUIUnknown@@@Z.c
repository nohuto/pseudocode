/*
 * XREFs of ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UAGJXZ @ 0x69AF0AE0 (-Execute@COpenControlPanel@@UAGJXZ.c)
 * Callees:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z @ 0x698A5412 (-_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CPL_Open@12 @ 0x69A7FAD2 (_CPL_Open@12.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 */

int __stdcall COpenControlPanel::Open(
        POINT *this,
        unsigned __int16 *a2,
        unsigned __int16 *lpString1,
        struct IUnknown *a4)
{
  int v4; // edi
  COpenControlPanel *v5; // esi
  const WCHAR *v6; // eax
  void *v7; // esi
  unsigned int v8; // kr00_4
  HMONITOR v9; // eax
  signed int LastError; // eax
  bool v11; // sf
  signed int v12; // eax
  bool v13; // sf
  const WCHAR *ArgsW; // eax
  HMONITOR v15; // eax
  signed int v16; // eax
  bool v17; // sf
  const WCHAR *v18; // eax
  const WCHAR *v19; // ecx
  size_t v22; // [esp-4h] [ebp-898h]
  HWND *v23; // [esp+4h] [ebp-890h]
  bool v24; // [esp+16h] [ebp-87Eh] BYREF
  bool v25; // [esp+17h] [ebp-87Dh] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+18h] [ebp-87Ch] BYREF
  HWND hWnd; // [esp+54h] [ebp-840h]
  LPVOID ppv; // [esp+58h] [ebp-83Ch] BYREF
  HWND v29; // [esp+5Ch] [ebp-838h]
  void *v30; // [esp+60h] [ebp-834h] BYREF
  HWND__ pszPath[390]; // [esp+64h] [ebp-830h] BYREF
  unsigned __int16 v32[266]; // [esp+67Ch] [ebp-218h] BYREF
  int v33; // [esp+890h] [ebp-4h]

  v4 = -2147467259;
  v5 = (COpenControlPanel *)this;
  hWnd = (HWND)a2;
  ppv = this;
  if ( SHWindowsPolicy(POLID_NoControlPanel) )
  {
    GetWindowFromSite((struct IUnknown *)HIDWORD(v22), v23);
    _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return v4;
  }
  if ( CompareStringOrdinal((LPCWCH)hWnd, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, 0, 2, 0, this[-9].y, 0);
  v4 = COpenControlPanel::_GetPathWithLegacyCheck(
         (COpenControlPanel *)&this[-9],
         (const unsigned __int16 *)hWnd,
         v32,
         (unsigned int)&this[-9],
         lpString1 != 0,
         &v24,
         &v25);
  if ( v4 < 0 )
    goto LABEL_66;
  if ( v32[0] == 58 && v32[1] == 58 )
  {
    if ( lpString1 && *lpString1 )
    {
      if ( *lpString1 == 63 )
        v6 = L",";
      else
        v6 = L"\\";
    }
    else
    {
      v6 = &pszSubIdList;
    }
    v4 = StringCchPrintfW((unsigned __int16 *)pszPath, 0x30Cu, L"%s%s", v32, v6);
    if ( v4 >= 0 )
    {
      v7 = 0;
      v30 = 0;
      v33 = 0;
      if ( lpString1 )
      {
        v8 = wcslen((const unsigned __int16 *)pszPath);
        v4 = _AllocStringWorker<CTCoAllocPolicy>(pszPath, v8 + wcslen(lpString1) + 1, v8, &v30);
        if ( v4 < 0 )
        {
          v7 = v30;
LABEL_32:
          v33 = 1;
          CoTaskMemFree(v7);
          v33 = -1;
          v5 = (COpenControlPanel *)ppv;
          goto LABEL_65;
        }
        v7 = v30;
        v4 = StringCchCatW(lpString1, HIDWORD(v22), (const unsigned __int16 *)v23);
      }
      if ( v4 >= 0 )
      {
        LODWORD(v22) = 60;
        memset(&pExecInfo, 0, v22);
        pExecInfo.cbSize = 60;
        GetWindowFromSite((struct IUnknown *)HIDWORD(v22), v23);
        pExecInfo.hwnd = v29;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        if ( lpString1 )
          pExecInfo.lpFile = (LPCWSTR)v7;
        else
          pExecInfo.lpFile = (LPCWSTR)pszPath;
        if ( (*((char *)ppv - 48) & 8) != 0 )
        {
          v9 = MonitorFromPoint(*((POINT *)ppv - 5), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v9;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          v4 = 0;
          if ( *((_BYTE *)ppv + 548) )
            COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)ppv - 72), lpString1, 0);
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          v11 = LastError < 0;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v11 = 1;
          }
          if ( !v11 )
            v4 = -2147467259;
        }
      }
      goto LABEL_32;
    }
  }
  else
  {
    if ( !v24 )
    {
      v18 = &pszSubIdList;
      v19 = lpString1;
      if ( lpString1 )
      {
        if ( *lpString1 )
          v18 = L",";
      }
      else
      {
        v19 = &pszSubIdList;
      }
      v4 = StringCchPrintfW((unsigned __int16 *)pszPath, 0x30Cu, L"%s%s%s", v32, v18, v19);
      if ( v4 < 0 )
        goto LABEL_66;
      GetWindowFromSite((struct IUnknown *)HIDWORD(v22), v23);
      v4 = CPL_Open(pszPath, 0) != 0 ? 0 : -2147467259;
      if ( LOBYTE(this[68].y) )
      {
        if ( v4 < 0 )
          goto LABEL_66;
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)&this[-9], 0, 1);
      }
LABEL_65:
      if ( v4 >= 0 )
        return v4;
      goto LABEL_66;
    }
    if ( SHExpandEnvironmentStringsW(v32, pszPath, 780) )
    {
      v4 = 0;
    }
    else
    {
      v12 = GetLastError();
      v4 = v12;
      v13 = v12 < 0;
      if ( v12 > 0 )
      {
        v4 = (unsigned __int16)v12 | 0x80070000;
        v13 = 1;
      }
      if ( v13 )
        goto LABEL_66;
    }
    LODWORD(v22) = 60;
    memset(&pExecInfo, 0, v22);
    pExecInfo.cbSize = 60;
    GetWindowFromSite((struct IUnknown *)HIDWORD(v22), v23);
    pExecInfo.hwnd = v29;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 67109120;
    pExecInfo.lpFile = (LPCWSTR)pszPath;
    if ( v25 && lpString1 )
    {
      v4 = StringCchCatW(L" ,", HIDWORD(v22), (const unsigned __int16 *)v23);
      if ( v4 < 0 )
        goto LABEL_66;
      v4 = StringCchCatW(lpString1, HIDWORD(v22), (const unsigned __int16 *)v23);
    }
    if ( v4 >= 0 )
    {
      ArgsW = PathGetArgsW((LPCWSTR)pszPath);
      v4 = 0;
      if ( ArgsW && *ArgsW )
      {
        pExecInfo.lpParameters = ArgsW;
        *((_WORD *)ArgsW - 1) = 0;
      }
      if ( (this[-6].x & 8) != 0 )
      {
        v15 = MonitorFromPoint(this[-5], 0);
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v15;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        if ( v25 && LOBYTE(this[68].y) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)&this[-9], 0, 1);
        return v4;
      }
      v16 = GetLastError();
      v4 = v16;
      v17 = v16 < 0;
      if ( v16 > 0 )
      {
        v4 = (unsigned __int16)v16 | 0x80070000;
        v17 = 1;
      }
      if ( !v17 )
        v4 = -2147467259;
    }
  }
LABEL_66:
  if ( CompareStringOrdinal((LPCWCH)hWnd, -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !lpString1 || CompareStringOrdinal(lpString1, -1, L"pageColorization", -1, 1) == 2 )
      return COpenControlPanel::Open(v5, L"Microsoft.Display", L"WindowColor", a4);
    if ( CompareStringOrdinal(lpString1, -1, L"pageWallpaper", -1, 1) != 2 )
    {
      GetWindowFromSite((struct IUnknown *)HIDWORD(v22), v23);
      _ShellMessageBoxW(g_hinst, v29, (LPCWSTR)0x2609, (LPCWSTR)0x2600, 0x10u);
      return v4;
    }
    return COpenControlPanel::Open(v5, L"Microsoft.Display", L"DesktopBackground", a4);
  }
  if ( v4 < 0 )
  {
    if ( IsOS_OS_WOW6432() )
    {
      v4 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x80004u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, unsigned __int16 *, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               hWnd,
               lpString1,
               0);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return v4;
}
