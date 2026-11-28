/*
 * XREFs of sub_180267D18 @ 0x180267D18
 * Callers:
 *     sub_180267824 @ 0x180267824 (sub_180267824.c)
 *     SHELL32_945 @ 0x18029F8A0 (SHELL32_945.c)
 * Callees:
 *     sub_180027020 @ 0x180027020 (sub_180027020.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

__int64 sub_180267D18(__int64 *a1, HMODULE a2, __int64 a3, ...)
{
  LPVOID v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v9[3]; // [rsp+40h] [rbp-28h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a3);
  v4 = 0LL;
  memset(v9, 0, sizeof(v9));
  v5 = -2147467259;
  if ( sub_1801E94F4(a2, a3, a3, &v8, &v7) )
  {
    v5 = sub_1800C69B8(v9, (__int64)v8, (unsigned __int16)v7);
    v4 = v9[0];
  }
  if ( v5 >= 0 )
    v5 = sub_180027020(a1, (__int64)v4, (__int64)va);
  sub_180055200((__int64)v9);
  return (unsigned int)v5;
}
