/*
 * XREFs of sub_1803ABC94 @ 0x1803ABC94
 * Callers:
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803ABC94(__int64 a1, unsigned int **a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  char v8[4]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h]

  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    result = *a2 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180040E20((__int64)v5, i);
    v8[0] = 1;
    v9 = *(_DWORD *)(v7 + 520);
    sub_1800616FC((__int64 *)(a1 + 80), v8);
  }
  return result;
}
