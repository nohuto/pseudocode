/*
 * XREFs of sub_180123284 @ 0x180123284
 * Callers:
 *     sub_1800A5DFC @ 0x1800A5DFC (sub_1800A5DFC.c)
 * Callees:
 *     sub_1800CA438 @ 0x1800CA438 (sub_1800CA438.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

_UNKNOWN **__fastcall sub_180123284(volatile signed __int32 *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_1800CA438(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 0;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x156AA60u,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3u,
           1LL);
}
