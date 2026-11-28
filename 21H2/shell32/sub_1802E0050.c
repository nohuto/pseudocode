/*
 * XREFs of sub_1802E0050 @ 0x1802E0050
 * Callers:
 *     sub_1802E5D9C @ 0x1802E5D9C (sub_1802E5D9C.c)
 *     sub_1802EC194 @ 0x1802EC194 (sub_1802EC194.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1802E0050()
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  pvParam = 16;
  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( SystemParametersInfoW(0x42u, 0, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
