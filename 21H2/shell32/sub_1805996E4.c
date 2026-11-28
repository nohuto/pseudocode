/*
 * XREFs of sub_1805996E4 @ 0x1805996E4
 * Callers:
 *     sub_180599780 @ 0x180599780 (sub_180599780.c)
 * Callees:
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180599080 @ 0x180599080 (sub_180599080.c)
 */

_UNKNOWN **sub_1805996E4(volatile signed __int32 *a1, unsigned __int8 a2, __int64 a3, ...)
{
  __int64 v3; // r8
  unsigned int v5; // edi
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  LODWORD(v3) = *a1;
  v5 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v3 = *(_QWORD *)sub_180599080(a1, (signed __int32 *)va);
    v9 = v3;
  }
  BYTE4(v9) = 3;
  LODWORD(v9) = 1;
  v8 = WORD2(v9);
  v7 = 1;
  return sub_180121908(
           (__int64)(a1 + 2),
           0x1191BDDu,
           ((unsigned int)v3 >> 10) & 1,
           ((unsigned int)v3 >> 11) & 1,
           (__int64)&v7,
           v5,
           3u,
           1LL);
}
