/*
 * XREFs of sub_180083BC0 @ 0x180083BC0
 * Callers:
 *     sub_180083B24 @ 0x180083B24 (sub_180083B24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_180083BC0()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = RtlQueryResourcePolicy(0LL, 0LL, &v3, 4LL);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 <= 10;
  return v1;
}
