/*
 * XREFs of sub_180088C70 @ 0x180088C70
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     sub_18005F590 @ 0x18005F590 (sub_18005F590.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 sub_180088C70(volatile signed __int32 *a1, unsigned __int8 a2, __int64 a3, ...)
{
  __int64 v3; // r8
  int v4; // ebx
  int v5; // edi
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  LODWORD(v3) = *a1;
  v4 = (int)a1;
  v5 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v3 = *(_QWORD *)sub_18005F590(a1, (signed __int32 *)va);
    v9 = v3;
  }
  LODWORD(v9) = 2;
  v7 = 2;
  BYTE4(v9) = 3;
  v8 = WORD2(v9);
  return sub_180121908(
           v4 + 8,
           14169402,
           ((unsigned int)v3 >> 10) & 1,
           ((unsigned int)v3 >> 11) & 1,
           (__int64)&v7,
           v5,
           3,
           1LL);
}
