/*
 * XREFs of sub_180541730 @ 0x180541730
 * Callers:
 *     sub_180541540 @ 0x180541540 (sub_180541540.c)
 * Callees:
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180541450 @ 0x180541450 (sub_180541450.c)
 */

_UNKNOWN **sub_180541730(volatile signed __int32 *a1, __int64 a2, __int64 a3, ...)
{
  volatile unsigned __int32 v3; // r8d
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int16 v7; // [rsp+54h] [rbp+Ch]
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v3 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    v8 = *(_QWORD *)sub_180541450(a1, (signed __int32 *)va);
    v3 = v8;
  }
  BYTE4(v8) = 3;
  LODWORD(v8) = 0;
  v7 = WORD2(v8);
  v6 = 0;
  return sub_180121908((__int64)(a1 + 2), 0x1400A73u, (v3 >> 10) & 1, (v3 >> 11) & 1, (__int64)&v6, 1u, 0, 1LL);
}
