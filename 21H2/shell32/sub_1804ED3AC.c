/*
 * XREFs of sub_1804ED3AC @ 0x1804ED3AC
 * Callers:
 *     sub_1804ED428 @ 0x1804ED428 (sub_1804ED428.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1804ED3AC(__int64 a1, const void *a2, ...)
{
  DWORD v2; // eax
  va_list v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v4, va);
  v2 = FormatMessageW(0x500u, a2, 0, 0, (LPWSTR)&v5, 0, &v4);
  return v5 & -(__int64)(v2 != 0);
}
