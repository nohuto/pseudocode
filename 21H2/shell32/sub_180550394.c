/*
 * XREFs of sub_180550394 @ 0x180550394
 * Callers:
 *     sub_18054EFB0 @ 0x18054EFB0 (sub_18054EFB0.c)
 *     sub_18054F010 @ 0x18054F010 (sub_18054F010.c)
 *     sub_18054F220 @ 0x18054F220 (sub_18054F220.c)
 *     sub_18054F230 @ 0x18054F230 (sub_18054F230.c)
 *     sub_18054F240 @ 0x18054F240 (sub_18054F240.c)
 *     sub_18054F830 @ 0x18054F830 (sub_18054F830.c)
 *     sub_18054FA80 @ 0x18054FA80 (sub_18054FA80.c)
 *     sub_18054FB90 @ 0x18054FB90 (sub_18054FB90.c)
 *     sub_18054FBA0 @ 0x18054FBA0 (sub_18054FBA0.c)
 *     sub_18054FC90 @ 0x18054FC90 (sub_18054FC90.c)
 *     sub_18054FDB0 @ 0x18054FDB0 (sub_18054FDB0.c)
 *     sub_18054FDC0 @ 0x18054FDC0 (sub_18054FDC0.c)
 *     sub_18054FDD0 @ 0x18054FDD0 (sub_18054FDD0.c)
 *     sub_18054FDE0 @ 0x18054FDE0 (sub_18054FDE0.c)
 *     sub_18054FDF0 @ 0x18054FDF0 (sub_18054FDF0.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 *     sub_18054FE50 @ 0x18054FE50 (sub_18054FE50.c)
 *     sub_18054FE60 @ 0x18054FE60 (sub_18054FE60.c)
 *     sub_18054FED0 @ 0x18054FED0 (sub_18054FED0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180550394(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  WPARAM v3; // rsi
  HWND WindowW; // rax
  HWND v5; // rdi
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, v3, 0LL);
    }
  }
  return v2;
}
