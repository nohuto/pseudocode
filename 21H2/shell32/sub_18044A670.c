/*
 * XREFs of sub_18044A670 @ 0x18044A670
 * Callers:
 *     sub_18044A500 @ 0x18044A500 (sub_18044A500.c)
 *     sub_1804D0FC0 @ 0x1804D0FC0 (sub_1804D0FC0.c)
 *     sub_1805323B8 @ 0x1805323B8 (sub_1805323B8.c)
 *     sub_18058DBB0 @ 0x18058DBB0 (sub_18058DBB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044A670(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
