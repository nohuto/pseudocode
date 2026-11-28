/*
 * XREFs of ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BrowsePushed@CRunDlg@@AAEXXZ @ 0x69AA27FA (-BrowsePushed@CRunDlg@@AAEXXZ.c)
 *     ?DrawBackground@CRunDlg@@AAEXPAUHWND__@@PAUHDC__@@@Z @ 0x69AA2E02 (-DrawBackground@CRunDlg@@AAEXPAUHWND__@@PAUHDC__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AAEXH@Z @ 0x69AA3257 (-ExitRunDlg@CRunDlg@@AAEXH@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32AE (-InitRunDlg2@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA35C7 (-InitThemeData@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YGXPAUHWND__@@@Z @ 0x69AA3630 (-MRUSelChange@@YGXPAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 *     _SetModeBias@4 @ 0x69CBA285 (_SetModeBias@4.c)
 */

int __stdcall RunDlgProc(HWND hWnd, unsigned int a2, HDC hdc, CRunDlg *a4)
{
  LONG WindowLongW; // esi
  HWND v5; // eax
  HWND Window; // eax
  int v8; // ecx
  HWND v9; // eax
  HMODULE ModuleHandleW; // eax
  HWND DlgItem; // eax
  int v12; // ecx
  int v13; // eax
  WPARAM v14; // [esp-8h] [ebp-70h]
  LPARAM v15; // [esp+0h] [ebp-68h]
  HDC StackCookie[17]; // [esp+Ch] [ebp-5Ch] BYREF
  _BYTE v17[20]; // [esp+50h] [ebp-18h] BYREF

  WindowLongW = GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2u:
      return 1;
    case 0xFu:
      v13 = *(_DWORD *)(WindowLongW + 36);
      if ( (v13 & 2) == 0 && *(char *)(WindowLongW + 28) >= 0 )
      {
        *(_DWORD *)(WindowLongW + 36) = v13 | 2;
        PostMessageW(hWnd, 0x8000u, 0LL, v15);
      }
      if ( *(_DWORD *)(WindowLongW + 40) )
      {
        BeginPaint(hWnd, (LPPAINTSTRUCT)&StackCookie[1]);
        CRunDlg::DrawBackground((HTHEME *)WindowLongW, hWnd, StackCookie[1]);
        EndPaint(hWnd, (const PAINTSTRUCT *)&StackCookie[1]);
        return 1;
      }
      return 0;
    case 0x110u:
      ModuleHandleW = GetModuleHandleW(L"SHELL32");
      HIDWORD(v14) = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
      LODWORD(v14) = 0;
      SendMessageW(hWnd, 0x80u, v14, v15);
      *((_DWORD *)a4 + 9) &= ~1u;
      *((_DWORD *)a4 + 2) = hWnd;
      CRunDlg::InitRunDlg(a4, hWnd);
      SetForegroundWindow(hWnd);
      DlgItem = GetDlgItem(hWnd, 12298);
      SetFocus(DlgItem);
      CRunDlg::InitRunDlg2((LPDROPTARGET)a4, hWnd);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v12,
          (const EVENT_DESCRIPTOR *)Shell32_RunFileDlgDisplayed_Info,
          v12,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v17);
      return 0;
    case 0x111u:
      if ( (unsigned __int16)hdc == 1 )
      {
        v9 = GetDlgItem(hWnd, 12298);
        if ( (unsigned int)SendMessageW(v9, 0x100u, 0x1C00010000000DuLL, v15) )
        {
          if ( CRunDlg::OKPushed((CRunDlg *)WindowLongW) )
          {
            CRunDlg::ExitRunDlg((HWND *)WindowLongW, 1);
            return 1;
          }
          if ( (*(_BYTE *)(WindowLongW + 28) & 0x20) == 0 )
          {
            g_bCheckRunInSep = 0;
            goto LABEL_25;
          }
        }
      }
      else
      {
        if ( (unsigned __int16)hdc == 2 )
        {
          CRunDlg::ExitRunDlg((HWND *)WindowLongW, 0);
          return 1;
        }
        if ( (unsigned __int16)hdc != 9 )
        {
          if ( (unsigned __int16)hdc == 12288 )
          {
            CRunDlg::BrowsePushed((CRunDlg *)WindowLongW);
          }
          else
          {
            if ( (unsigned __int16)hdc != 12298 )
              return 0;
            if ( (unsigned int)hdc >> 16 != 1 )
            {
              switch ( (unsigned int)hdc >> 16 )
              {
                case 3u:
                  v8 = 1;
                  break;
                case 4u:
                  v8 = 0;
                  break;
                case 5u:
                case 9u:
                  EnableOKButtonFromID(hWnd, 12298);
                  goto LABEL_25;
                default:
                  return 1;
              }
              SetModeBias(v8);
              return 1;
            }
            MRUSelChange(hWnd);
          }
LABEL_25:
          if ( g_hCheckNow )
            SetEvent(g_hCheckNow);
        }
      }
      return 1;
  }
  if ( a2 != 312 )
  {
    if ( a2 == 794 )
    {
      CloseThemeData(*(HTHEME *)(WindowLongW + 40));
      DeleteObject(*(HGDIOBJ *)(WindowLongW + 44));
      *(_DWORD *)(WindowLongW + 40) = 0;
      *(_DWORD *)(WindowLongW + 44) = 0;
      CRunDlg::InitThemeData((CRunDlg *)WindowLongW, hWnd);
    }
    else if ( a2 == 0x8000 )
    {
      v5 = GetDlgItem(hWnd, 12298);
      Window = GetWindow(v5, 5u);
      SHAutoComplete(Window, 0x17u);
      return 1;
    }
    return 0;
  }
  if ( !*(_DWORD *)(WindowLongW + 40) )
    return 0;
  SetBkMode(hdc, 1);
  return *(_DWORD *)(WindowLongW + 44);
}
