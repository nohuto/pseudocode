/*
 * XREFs of ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180104934
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180104360 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     FreeMRUList @ 0x1800A7A58 (FreeMRUList.c)
 *     EnableOKButtonFromID @ 0x180104AF4 (EnableOKButtonFromID.c)
 *     EnumMRUListW @ 0x180104FC8 (EnumMRUListW.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x180105048 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1801050C8 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18028BE80 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     LoadIconMetric @ 0x18057C848 (LoadIconMetric.c)
 */

void __fastcall CRunDlg::InitRunDlg(CRunDlg *this, HWND hWnd)
{
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  WPARAM v6; // rbx
  int v7; // eax
  HWND v8; // r14
  void *v9; // rax
  __int64 v10; // rbp
  int v11; // r15d
  unsigned int i; // ebx
  HWND v13; // rax
  HWND DlgItem; // rax
  HICON v15; // rbx
  HWND v16; // rax
  HWND v17; // rbx
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  PWSTR v21; // rax
  void *v22; // rbx
  HANDLE Thread; // rax
  HWND v24; // rax
  HICON phico[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszStart[264]; // [rsp+40h] [rbp-258h] BYREF

  SetWindowLongPtrW(hWnd, 16, (LONG_PTR)this);
  CRunDlg::InitThemeData(this, hWnd);
  v4 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v4 )
    SetWindowTextW(hWnd, v4);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v5 )
    SetDlgItemTextW(hWnd, 12289, v5);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v6, 0LL);
  }
  if ( *((_DWORD *)this + 22) && LoadIconMetric(0LL, (PCWSTR)0x4E, 0, phico) >= 0 )
  {
    v15 = phico[0];
    v16 = GetDlgItem(hWnd, 12326);
    SendMessageW(v16, 0x170u, (WPARAM)v15, 0LL);
  }
  v7 = *((_DWORD *)this + 14);
  if ( (v7 & 1) != 0 )
  {
    v17 = GetDlgItem(hWnd, 12288);
    v18 = GetDlgItem(hWnd, 2);
    ExchangeWindowPos(v17, v18);
    v19 = GetDlgItem(hWnd, 1);
    ExchangeWindowPos(v17, v19);
    ShowWindow(v17, 0);
    v7 = *((_DWORD *)this + 14);
  }
  if ( (v7 & 8) != 0 )
  {
    v20 = GetDlgItem(hWnd, 12305);
    ShowWindow(v20, 0);
  }
  v8 = GetDlgItem(hWnd, 12298);
  SendMessageW(v8, 0x141u, 0x103uLL, 0LL);
  v9 = OpenRunDlgMRU();
  v10 = (__int64)v9;
  if ( v9 )
  {
    v11 = EnumMRUListW(v9, 0xFFFFFFFFLL, 0LL, 0LL);
    for ( i = 0; (int)i < v11; ++i )
    {
      if ( (int)EnumMRUListW(v10, i, pszStart, 262LL) > 0 )
      {
        v21 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v21 )
          *v21 = 0;
        SendMessageW(v8, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    FreeMRUList(v10);
  }
  if ( (*((_BYTE *)this + 56) & 2) == 0 )
    SendMessageW(v8, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v8);
  EnableOKButtonFromID(hWnd);
  if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
  {
    v13 = GetDlgItem(hWnd, 12306);
    ShowWindow(v13, 0);
  }
  else
  {
    v22 = 0LL;
    g_hCheckNow = CreateEventW(0LL, 1, 0, 0LL);
    if ( g_hCheckNow
      && (g_bCheckRunInSep = 1,
          Thread = CreateThread(0LL, 0LL, CheckRunInSeparateThreadProc, hWnd, 0, (LPDWORD)phico),
          v22 = Thread,
          g_hCheckNow)
      && g_bCheckRunInSep
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u), v24 = GetDlgItem(hWnd, 12306),
                                           EnableWindow(v24, 1),
                                           g_bCheckRunInSep = 0,
                                           v22) )
    {
      CloseHandle(v22);
    }
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
  }
}
