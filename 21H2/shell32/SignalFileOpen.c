/*
 * XREFs of SignalFileOpen @ 0x18004A330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A454 @ 0x18004A454 (sub_18004A454.c)
 *     sub_18006A718 @ 0x18006A718 (sub_18006A718.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __stdcall SignalFileOpen(LPCITEMIDLIST pidl)
{
  BOOL v2; // edi
  HWND ShellWindow; // rax
  HWND v4; // rbx
  __int64 v5; // rcx
  WPARAM v6; // rax
  WPARAM v7; // rsi
  __int64 v8; // rax
  int v9; // ebx
  UINT v10; // eax
  DWORD dwProcessId; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  ShellWindow = GetShellWindow();
  v4 = ShellWindow;
  if ( ShellWindow )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    if ( dwProcessId )
    {
      v6 = sub_18004A454(v5, pidl);
      v7 = v6;
      if ( v6 )
      {
        SendMessageW(v4, 0x413u, v6, dwProcessId);
        v8 = SHCORE_184(v7, dwProcessId);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 + 12);
          SHCORE_186(v8);
          LOBYTE(v2) = v9 != 0;
        }
        SHCORE_187(v7, dwProcessId);
      }
    }
  }
  else
  {
    LOBYTE(v2) = sub_18006A718(8LL, pidl) == 0;
  }
  v10 = RegisterWindowMessageW(L"ShellFileOpened");
  BroadcastSystemMessageW(0x10u, 0LL, v10, 0LL, 0LL);
  return v2;
}
