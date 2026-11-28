/*
 * XREFs of sub_180245E9C @ 0x180245E9C
 * Callers:
 *     sub_180244CF0 @ 0x180244CF0 (sub_180244CF0.c)
 *     sub_180246734 @ 0x180246734 (sub_180246734.c)
 * Callees:
 *     sub_1800203A4 @ 0x1800203A4 (sub_1800203A4.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024101C @ 0x18024101C (sub_18024101C.c)
 */

__int64 __fastcall sub_180245E9C(__int64 a1, int a2, unsigned int a3)
{
  void *v3; // rsi
  char v5; // r15
  __int64 v7; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  signed int v10; // ebx
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  signed int v13; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C8h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String[128]; // [rsp+58h] [rbp-B0h] BYREF

  v3 = 0LL;
  *(_DWORD *)(a1 + 128) = a3;
  v5 = a2;
  if ( a2 )
  {
    if ( !*(_DWORD *)(a1 + 84) )
    {
      SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
    }
    goto LABEL_6;
  }
  if ( !*(_DWORD *)(a1 + 120) )
  {
LABEL_6:
    SendMessageW(*(HWND *)(a1 + 16), 0x46Au, 0x64uLL, 0LL);
    sub_1800203A4((__int64 *)(a1 + 96), &pv);
    sub_18024101C(a1, (_DWORD *)(a1 + 144), v5, a3);
    v7 = sub_180025884((__int64)hInstance, 28865LL, *(unsigned int *)(a1 + 124));
    v8 = *(HWND *)(a1 + 16);
    *(_QWORD *)(a1 + 276) = v7;
    v3 = (void *)v7;
    GetWindowTextW(v8, String, 128);
    v9 = *(HWND *)(a1 + 16);
    *(_QWORD *)(a1 + 172) = String;
    SendMessageW(v9, 0x465u, 0LL, a1 + 144);
    CoTaskMemFree(pv);
  }
  if ( *(_DWORD *)(a1 + 92) )
  {
    v10 = 0;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
      goto LABEL_12;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( v10 >= 0 )
    {
LABEL_12:
      pv = (LPVOID)19;
      NewState.Privileges[0].Luid = (LUID)19LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
      {
        v13 = GetLastError();
        v10 = v13;
        if ( v13 > 0 )
          v10 = (unsigned __int16)v13 | 0x80070000;
      }
      if ( v10 >= 0 && !ExitWindowsEx(2u, 0x20001u) )
        GetLastError();
    }
  }
  if ( !*(_DWORD *)(a1 + 60) )
    SendMessageW(*(HWND *)(a1 + 16), 0x10u, 0LL, 0LL);
  if ( v3 )
    LocalFree(v3);
  return 0LL;
}
