/*
 * XREFs of sub_18005DF14 @ 0x18005DF14
 * Callers:
 *     sub_18005DD0C @ 0x18005DD0C (sub_18005DD0C.c)
 *     sub_180402DEC @ 0x180402DEC (sub_180402DEC.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 *__fastcall sub_18005DF14(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_18001C714(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_180018090(&v5);
  }
  return a1;
}
