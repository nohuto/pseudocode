/*
 * XREFs of sub_180104584 @ 0x180104584
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_180104744 @ 0x180104744 (sub_180104744.c)
 *     sub_180104C18 @ 0x180104C18 (sub_180104C18.c)
 *     sub_180104C98 @ 0x180104C98 (sub_180104C98.c)
 *     sub_180104D18 @ 0x180104D18 (sub_180104D18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028D1D0 @ 0x18028D1D0 (sub_18028D1D0.c)
 *     sub_18057DBC8 @ 0x18057DBC8 (sub_18057DBC8.c)
 */

BOOL __fastcall sub_180104584(LONG_PTR dwNewLong, HWND hWnd)
{
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  WPARAM v6; // rbx
  int v7; // eax
  HWND v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbp
  int v11; // r15d
  unsigned int i; // ebx
  HWND v13; // rax
  BOOL result; // eax
  HWND DlgItem; // rax
  WPARAM v16; // rbx
  HWND v17; // rax
  HWND v18; // rbx
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  PWSTR v22; // rax
  void *v23; // rbx
  HANDLE Thread; // rax
  HWND v25; // rax
  WPARAM wParam[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszStart[264]; // [rsp+40h] [rbp-258h] BYREF

  SetWindowLongPtrW(hWnd, 16, dwNewLong);
  sub_180104D18(dwNewLong, hWnd);
  v4 = *(const WCHAR **)(dwNewLong + 40);
  if ( v4 )
    SetWindowTextW(hWnd, v4);
  v5 = *(const WCHAR **)(dwNewLong + 48);
  if ( v5 )
    SetDlgItemTextW(hWnd, 12289, v5);
  v6 = *(_QWORD *)(dwNewLong + 24);
  if ( v6 )
  {
    DlgItem = GetDlgItem(hWnd, 12297);
    SendMessageW(DlgItem, 0x170u, v6, 0LL);
  }
  if ( *(_DWORD *)(dwNewLong + 88) && (int)sub_18057DBC8(0LL, 78LL, 0LL, wParam) >= 0 )
  {
    v16 = wParam[0];
    v17 = GetDlgItem(hWnd, 12326);
    SendMessageW(v17, 0x170u, v16, 0LL);
  }
  v7 = *(_DWORD *)(dwNewLong + 56);
  if ( (v7 & 1) != 0 )
  {
    v18 = GetDlgItem(hWnd, 12288);
    v19 = GetDlgItem(hWnd, 2);
    sub_18028D1D0(v18, v19);
    v20 = GetDlgItem(hWnd, 1);
    sub_18028D1D0(v18, v20);
    ShowWindow(v18, 0);
    v7 = *(_DWORD *)(dwNewLong + 56);
  }
  if ( (v7 & 8) != 0 )
  {
    v21 = GetDlgItem(hWnd, 12305);
    ShowWindow(v21, 0);
  }
  v8 = GetDlgItem(hWnd, 12298);
  SendMessageW(v8, 0x141u, 0x103uLL, 0LL);
  v9 = sub_180104C98();
  v10 = v9;
  if ( v9 )
  {
    v11 = sub_180104C18(v9, 0xFFFFFFFFLL, 0LL, 0LL);
    for ( i = 0; (int)i < v11; ++i )
    {
      if ( (int)sub_180104C18(v10, i, pszStart, 262LL) > 0 )
      {
        v22 = StrRChrW_0(pszStart, 0LL, 0x5Cu);
        if ( v22 )
          *v22 = 0;
        SendMessageW(v8, 0x143u, 0LL, (LPARAM)pszStart);
      }
    }
    sub_180075B34(v10);
  }
  if ( (*(_BYTE *)(dwNewLong + 56) & 2) == 0 )
    SendMessageW(v8, 0x14Eu, 0LL, 0LL);
  SendMessageW(hWnd, 0x111u, 0x1300AuLL, (LPARAM)v8);
  sub_180104744(hWnd);
  if ( (*(_BYTE *)(dwNewLong + 56) & 0x20) != 0 )
  {
    v13 = GetDlgItem(hWnd, 12306);
    return ShowWindow(v13, 0);
  }
  else
  {
    v23 = 0LL;
    hEvent = CreateEventW(0LL, 1, 0, 0LL);
    if ( hEvent
      && (dword_18070698C = 1,
          Thread = CreateThread(0LL, 0LL, sub_18028C980, hWnd, 0, (LPDWORD)wParam),
          v23 = Thread,
          hEvent)
      && dword_18070698C
      && Thread
      || (CheckDlgButton(hWnd, 12306, 1u),
          v25 = GetDlgItem(hWnd, 12306),
          result = EnableWindow(v25, 1),
          dword_18070698C = 0,
          v23) )
    {
      result = CloseHandle(v23);
    }
    if ( hEvent )
      return SetEvent(hEvent);
  }
  return result;
}
