/*
 * XREFs of sub_1805A4178 @ 0x1805A4178
 * Callers:
 *     sub_180014F30 @ 0x180014F30 (sub_180014F30.c)
 *     sub_1805A0A80 @ 0x1805A0A80 (sub_1805A0A80.c)
 *     sub_1805A0D28 @ 0x1805A0D28 (sub_1805A0D28.c)
 *     sub_1805A1744 @ 0x1805A1744 (sub_1805A1744.c)
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 *     sub_1805A3900 @ 0x1805A3900 (sub_1805A3900.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_1805A17EC @ 0x1805A17EC (sub_1805A17EC.c)
 */

_UNKNOWN **__fastcall sub_1805A4178(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned int v3; // edi
  volatile unsigned __int32 v4; // r8d
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v8 = *(_QWORD *)sub_1805A17EC(a1, (signed __int32 *)&v8);
    v4 = v8;
  }
  v9 = 4;
  v10 = 3;
  return sub_180121908((__int64)(a1 + 2), 0x1067B86u, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v9, v6, v3, 1LL);
}
