/*
 * XREFs of sub_180138AC8 @ 0x180138AC8
 * Callers:
 *     sub_180138D8C @ 0x180138D8C (sub_180138D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180138790 @ 0x180138790 (sub_180138790.c)
 */

_UNKNOWN **__fastcall sub_180138AC8(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)sub_180138790(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 2;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x3B92B8Cu,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3u,
           1LL);
}
