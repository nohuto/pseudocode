/*
 * XREFs of sub_18022FFA0 @ 0x18022FFA0
 * Callers:
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_18022E7C4 @ 0x18022E7C4 (sub_18022E7C4.c)
 */

_UNKNOWN **__fastcall sub_18022FFA0(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_18022E7C4(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 2;
  v8 = 3;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x112AD57u,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3u,
           1LL);
}
