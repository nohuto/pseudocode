/*
 * XREFs of sub_180277EBC @ 0x180277EBC
 * Callers:
 *     sub_180277F9C @ 0x180277F9C (sub_180277F9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180278160 @ 0x180278160 (sub_180278160.c)
 */

__int64 __fastcall sub_180277EBC(int a1, _QWORD *a2)
{
  unsigned int v4; // edi
  HWND v5; // rbp
  int v6; // ebx
  int v7; // ebx
  const WCHAR *v8; // rcx
  UINT v9; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  v5 = (HWND)sub_180278160();
  if ( v5 )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return v4;
        v8 = L"ShellShutdown_Disconnect";
      }
      else
      {
        v8 = L"ShellShutdown_Shutdown";
      }
    }
    else
    {
      v8 = L"ShellShutdown_Logoff";
    }
    v9 = RegisterWindowMessageW(v8);
    if ( v9 && SendMessageTimeoutW(v5, v9, 0LL, 0LL, 2u, 0x3E8u, &dwResult) && dwResult == -1LL )
    {
      *a2 = 0LL;
      return 1;
    }
  }
  return v4;
}
