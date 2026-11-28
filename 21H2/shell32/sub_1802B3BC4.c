/*
 * XREFs of sub_1802B3BC4 @ 0x1802B3BC4
 * Callers:
 *     sub_180056264 @ 0x180056264 (sub_180056264.c)
 *     sub_1802B3B60 @ 0x1802B3B60 (sub_1802B3B60.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B24F0 @ 0x1802B24F0 (sub_1802B24F0.c)
 */

__int64 __fastcall sub_1802B3BC4(HKEY a1, __int64 a2, LPVOID *a3)
{
  __int64 result; // rax
  WCHAR v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180093F10((char *)v6, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", a2);
  if ( (int)result >= 0 )
  {
    if ( a1 != HKEY_LOCAL_MACHINE )
      return sub_1802B24F0(a1, v6, 0, a3);
    result = sub_1802B24F0(HKEY_LOCAL_MACHINE, v6, 512, a3);
    if ( (int)result < 0 )
      return sub_1802B24F0(a1, v6, 0, a3);
  }
  return result;
}
