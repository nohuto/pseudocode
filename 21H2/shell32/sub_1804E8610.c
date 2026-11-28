/*
 * XREFs of sub_1804E8610 @ 0x1804E8610
 * Callers:
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 *     sub_1804ECF24 @ 0x1804ECF24 (sub_1804ECF24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_1804E6B70 @ 0x1804E6B70 (sub_1804E6B70.c)
 */

_UNKNOWN **__fastcall sub_1804E8610(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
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
    v5 = *(_QWORD *)sub_1804E6B70(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x660FCBu,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
