/*
 * XREFs of sub_1803BD4FC @ 0x1803BD4FC
 * Callers:
 *     sub_1803BC4FC @ 0x1803BC4FC (sub_1803BC4FC.c)
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_1803BCCCC @ 0x1803BCCCC (sub_1803BCCCC.c)
 */

_UNKNOWN **__fastcall sub_1803BD4FC(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_1803BCCCC(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x7E6932u,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
