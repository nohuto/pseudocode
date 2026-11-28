/*
 * XREFs of sub_1800B214C @ 0x1800B214C
 * Callers:
 *     sub_1800609A0 @ 0x1800609A0 (sub_1800609A0.c)
 *     SHEnableServiceObject @ 0x1800B38E0 (SHEnableServiceObject.c)
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 *     sub_180379CD0 @ 0x180379CD0 (sub_180379CD0.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 *     sub_1803BB550 @ 0x1803BB550 (sub_1803BB550.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B214C(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  __int128 v7; // xmm0
  LPARAM v8; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    v7 = *a1;
    v13 = a2;
    v12 = v7;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v8 = SHCORE_182(&v12, 20LL, dwProcessId);
    if ( v8 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, v8) )
      {
        return 0;
      }
      else
      {
        SHCORE_187(v8, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
