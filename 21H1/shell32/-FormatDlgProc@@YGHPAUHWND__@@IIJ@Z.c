/*
 * XREFs of ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DisableControls@@YGXPAVCFormatEngine@@@Z @ 0x69A6879F (-DisableControls@@YGXPAVCFormatEngine@@@Z.c)
 *     ?EnableControls@@YGXPAVCFormatEngine@@H@Z @ 0x69A6884D (-EnableControls@@YGXPAVCFormatEngine@@H@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QAEXPAUHWND__@@K@Z @ 0x69A68BFC (-FSComboSelectFS@CFormatEngine@@QAEXPAUHWND__@@K@Z.c)
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QAEXPBG@Z @ 0x69A6A341 (-OnFormatCompleted@CFormatEngine@@QAEXPBG@Z.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 *     ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7 (-SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z.c)
 *     ?ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z @ 0x69A6AE68 (-ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z.c)
 */

int __stdcall FormatDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, LONG a4)
{
  int v4; // edi
  LONG WindowLongW; // esi
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  UINT v11; // eax
  HWND v12; // eax
  HWND v13; // eax
  HWND v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  HWND v18; // eax
  HWND DlgItem; // eax
  HWND v20; // eax
  HANDLE Thread; // eax
  SIZE_T v22; // [esp-14h] [ebp-230h]
  _BYTE v23[12]; // [esp-4h] [ebp-220h]
  BOOL v24; // [esp-4h] [ebp-220h]
  BOOL v25; // [esp-4h] [ebp-220h]
  BOOL v26; // [esp-4h] [ebp-220h]
  BOOL v27; // [esp-4h] [ebp-220h]
  BOOL v28; // [esp-4h] [ebp-220h]
  INT_PTR v29; // [esp-4h] [ebp-220h]
  LPARAM v30; // [esp+0h] [ebp-21Ch]
  LPDWORD v31; // [esp+0h] [ebp-21Ch]
  WCHAR String[260]; // [esp+10h] [ebp-20Ch] BYREF
  unsigned int v33; // [esp+22Ch] [ebp+10h]

  v4 = (unsigned __int16)a3;
  v33 = HIWORD(a3);
  WindowLongW = GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2u:
      if ( WindowLongW && *(_DWORD *)(WindowLongW + 60) )
        *(_DWORD *)(WindowLongW + 60) = 0;
      return 1;
    case 0x110u:
      SetWindowLongW(hWnd, 8, a4);
      *(_DWORD *)(a4 + 60) = hWnd;
      if ( InitializeFormatDlg(*(struct CFormatEngine **)&v23[4], *(int *)&v23[8]) < 0 )
      {
        LODWORD(v29) = 0;
        EndDialog(hWnd, v29);
        return -1;
      }
      break;
    case 0x111u:
      if ( v33 == 1 )
      {
        if ( v4 == 28677 )
        {
          FileSysChange((struct CFormatEngine *)WindowLongW, (int)hWnd, (const unsigned __int16 *)WindowLongW);
LABEL_17:
          ValidateName(*(struct CFormatEngine **)&v23[4], *(HWND *)&v23[8]);
        }
      }
      else
      {
        v7 = v4 - 1;
        if ( !v7 )
        {
          if ( !v33 && _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0, 0x31u) != 2 )
          {
            DlgItem = GetDlgItem(hWnd, 2);
            SetFocus(DlgItem);
            DisableControls(WindowLongW);
            v20 = GetDlgItem(hWnd, 28679);
            GetWindowTextW(v20, String, 260);
            StringCchCopyW(
              260,
              (char *)(WindowLongW + 100),
              String,
              *(unsigned int *)&v23[4],
              *(const unsigned __int16 **)&v23[8]);
            _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 4));
            HIDWORD(v22) = FormatThreadProc;
            LODWORD(v22) = 0;
            Thread = CreateThread(0, v22, (LPTHREAD_START_ROUTINE)WindowLongW, 0, 0, v31);
            *(_DWORD *)(WindowLongW + 632) = Thread;
            if ( !Thread )
              CFormatEngine::Release((CFormatEngine *)WindowLongW);
          }
          return 1;
        }
        v8 = v7 - 1;
        if ( !v8 )
        {
          if ( !v33 )
          {
            *(_DWORD *)(WindowLongW + 72) = 1;
            if ( *(_DWORD *)(WindowLongW + 632) )
            {
              while ( WaitForSingleObject(*(HANDLE *)(WindowLongW + 632), 0x2710u) == 258
                   && _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7014, 0, 0x35u) == 4 )
                ;
              if ( *(_DWORD *)(WindowLongW + 632) )
              {
                CloseHandle(*(HANDLE *)(WindowLongW + 632));
                *(_DWORD *)(WindowLongW + 632) = 0;
                EnableControls(WindowLongW, 0);
              }
            }
            else
            {
              *(_DWORD *)v23 = 2;
              EndDialog(hWnd, *(INT_PTR *)v23);
            }
          }
          return 1;
        }
        v9 = v8 - 28673;
        if ( !v9 )
        {
          if ( !v33 )
          {
            v17 = GetDlgItem(hWnd, 28677);
            CFormatEngine::FSComboSelectFS((CFormatEngine *)WindowLongW, (int)hWnd, v17, 4u);
            v18 = GetDlgItem(hWnd, 28680);
            SendMessageW(v18, 0x14Eu, 0LL, *(LPARAM *)&v23[4]);
          }
          return 1;
        }
        v10 = v9 - 4;
        if ( v10 )
        {
          if ( v10 == 2 )
          {
            v11 = IsDlgButtonChecked(hWnd, 28681);
            *(_DWORD *)(WindowLongW + 780) = v11;
            v24 = v11 == 0;
            v12 = GetDlgItem(hWnd, 28673);
            EnableWindow(v12, v24);
            v25 = *(_DWORD *)(WindowLongW + 780) == 0;
            v13 = GetDlgItem(hWnd, 28677);
            EnableWindow(v13, v25);
            v26 = *(_DWORD *)(WindowLongW + 780) == 0;
            v14 = GetDlgItem(hWnd, 28680);
            EnableWindow(v14, v26);
            v27 = *(_DWORD *)(WindowLongW + 780) == 0;
            v15 = GetDlgItem(hWnd, 28679);
            EnableWindow(v15, v27);
            v28 = *(_DWORD *)(WindowLongW + 780) == 0;
            v16 = GetDlgItem(hWnd, 28674);
            EnableWindow(v16, v28);
          }
          return 1;
        }
        if ( v33 == 1024 )
          goto LABEL_17;
      }
      break;
    case 0x500u:
      SetDriveWindowTitle((HWND)0x7046, *(const unsigned __int16 **)&v23[4], *(unsigned int *)&v23[8]);
      SendDlgItemMessageW(hWnd, 28678, 0x402u, 0LL, v30);
      EnableControls(WindowLongW, 1);
      CFormatEngine::OnFormatCompleted((CFormatEngine *)WindowLongW, 0);
      return 1;
    default:
      return 0;
  }
  return 1;
}
