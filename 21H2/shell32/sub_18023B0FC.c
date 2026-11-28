/*
 * XREFs of sub_18023B0FC @ 0x18023B0FC
 * Callers:
 *     sub_18023FF1C @ 0x18023FF1C (sub_18023FF1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

DWORD sub_18023B0FC(WCHAR *a1, DWORD nSize, DWORD a3, ...)
{
  va_list v4; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v4, va);
  return FormatMessageW(0x1000u, 0LL, a3, 0, a1, nSize, &v4);
}
