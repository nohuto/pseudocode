/*
 * XREFs of ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ExchangeWindowPos@@YGXPAUHWND__@@0@Z @ 0x69AA31DB (-ExchangeWindowPos@@YGXPAUHWND__@@0@Z.c)
 *     ?InitThemeData@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA35C7 (-InitThemeData@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?OpenRunDlgMRU@@YGPAXXZ @ 0x69AA4118 (-OpenRunDlgMRU@@YGPAXXZ.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 *     _LoadIconMetric@16 @ 0x69CEE62A (_LoadIconMetric@16.c)
 */

void __thiscall CRunDlg::InitRunDlg(CRunDlg *this, HWND hWnd)
{
  HWND v2; // edi
  CRunDlg *v3; // ebx
  unsigned int v4; // esi
  HWND DlgItem; // eax
  HICON v6; // esi
  HWND v7; // eax
  int v8; // eax
  HWND v9; // esi
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  HWND v13; // esi
  HICON v14; // eax
  HICON v15; // ebx
  signed int i; // edi
  PWSTR v17; // eax
  HWND v18; // eax
  void *v19; // esi
  HANDLE Thread; // eax
  HWND v21; // eax
  SIZE_T v22; // [esp-14h] [ebp-244h]
  WPARAM v23; // [esp-8h] [ebp-238h]
  WPARAM v24; // [esp-8h] [ebp-238h]
  LPARAM v25; // [esp+0h] [ebp-230h]
  LPARAM v26; // [esp+0h] [ebp-230h]
  DWORD *v27; // [esp+0h] [ebp-230h]
  int v28; // [esp+10h] [ebp-220h]
  HICON phico; // [esp+18h] [ebp-218h] BYREF
  DWORD dwCreationFlags; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pszStart[262]; // [esp+20h] [ebp-210h] BYREF

  v2 = hWnd;
  v3 = this;
  dwCreationFlags = (DWORD)this;
  SetWindowLongW(hWnd, 8, (LONG)this);
  CRunDlg::InitThemeData(v3, hWnd);
  if ( *((_DWORD *)v3 + 5) )
    SetWindowTextW(hWnd, *((LPCWSTR *)v3 + 5));
  if ( *((_DWORD *)v3 + 6) )
    SetDlgItemTextW(hWnd, 12289, *((LPCWSTR *)v3 + 6));
  v4 = *((_DWORD *)v3 + 3);
  if ( v4 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v4, v25);
  }
  if ( *((_DWORD *)v3 + 12) && LoadIconMetric(0, (PCWSTR)0x4E, 0, &phico) >= 0 )
  {
    v6 = phico;
    v7 = GetDlgItem(hWnd, 12326);
    SendMessageW(v7, 0x170u, (unsigned int)v6, v25);
  }
  v8 = *((_DWORD *)v3 + 7);
  if ( (v8 & 1) != 0 )
  {
    v9 = GetDlgItem(hWnd, 12288);
    v10 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v9, v10);
    v11 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v9, v11);
    ShowWindow(v9, 0);
    v8 = *((_DWORD *)v3 + 7);
  }
  if ( (v8 & 8) != 0 )
  {
    v12 = GetDlgItem(hWnd, 12305);
    ShowWindow(v12, 0);
  }
  v13 = GetDlgItem(hWnd, 12298);
  SendMessageW(v13, 0x141u, 0x103uLL, v25);
  v14 = (HICON)OpenRunDlgMRU();
  phico = v14;
  if ( v14 )
  {
    v28 = EnumMRUListW(v14, 0xFFFFFFFF, 0, 0);
    if ( v28 > 0 )
    {
      v15 = phico;
      for ( i = 0; i < v28; ++i )
      {
        if ( EnumMRUListW(v15, i, (int)pszStart, 262) > 0 )
        {
          v17 = StrRChrW(pszStart, 0, 0x5Cu);
          if ( v17 )
            *v17 = 0;
          HIDWORD(v23) = pszStart;
          LODWORD(v23) = 0;
          SendMessageW(v13, 0x143u, v23, v26);
        }
      }
      v2 = hWnd;
      v3 = (CRunDlg *)dwCreationFlags;
    }
    FreeMRUList(phico);
  }
  if ( (*((_BYTE *)v3 + 28) & 2) == 0 )
    SendMessageW(v13, 0x14Eu, 0LL, v26);
  HIDWORD(v24) = v13;
  LODWORD(v24) = 77834;
  SendMessageW(v2, 0x111u, v24, v26);
  EnableOKButtonFromID(v2, 12298);
  if ( (*((_BYTE *)v3 + 28) & 0x20) != 0 )
  {
    v18 = GetDlgItem(v2, 12306);
    ShowWindow(v18, 0);
  }
  else
  {
    v19 = 0;
    g_hCheckNow = CreateEventW(0, 1, 0, 0);
    if ( g_hCheckNow )
    {
      g_bCheckRunInSep = 1;
      HIDWORD(v22) = CheckRunInSeparateThreadProc;
      LODWORD(v22) = 0;
      Thread = CreateThread(0, v22, (LPTHREAD_START_ROUTINE)v2, 0, (DWORD)&dwCreationFlags, v27);
      v19 = Thread;
      if ( g_hCheckNow )
      {
        if ( g_bCheckRunInSep && Thread )
          goto LABEL_33;
      }
    }
    CheckDlgButton(v2, 12306, 1u);
    v21 = GetDlgItem(v2, 12306);
    EnableWindow(v21, 1);
    g_bCheckRunInSep = 0;
    if ( v19 )
LABEL_33:
      CloseHandle(v19);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
}
