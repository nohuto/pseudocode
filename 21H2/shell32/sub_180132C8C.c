/*
 * XREFs of sub_180132C8C @ 0x180132C8C
 * Callers:
 *     sub_180132E08 @ 0x180132E08 (sub_180132E08.c)
 *     sub_180132E48 @ 0x180132E48 (sub_180132E48.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180132960 @ 0x180132960 (sub_180132960.c)
 */

_UNKNOWN **__fastcall sub_180132C8C(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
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
    v5 = *(_QWORD *)sub_180132960(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 2;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x18025BAu,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
