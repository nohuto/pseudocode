/*
 * XREFs of sub_1801E97E8 @ 0x1801E97E8
 * Callers:
 *     sub_1801EA204 @ 0x1801EA204 (sub_1801EA204.c)
 *     sub_1803486E8 @ 0x1803486E8 (sub_1803486E8.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E9130 @ 0x1801E9130 (sub_1801E9130.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1801E97E8(__int64 a1, HMODULE a2, __int64 a3, ...)
{
  const void *v4; // rdi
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
    v5 = sub_1801E9130(a1, v4, va);
  sub_180055200((__int64)v9);
  return (unsigned int)v5;
}
