/*
 * XREFs of sub_1800D21EC @ 0x1800D21EC
 * Callers:
 *     sub_18001AC90 @ 0x18001AC90 (sub_18001AC90.c)
 *     sub_1800D2080 @ 0x1800D2080 (sub_1800D2080.c)
 *     sub_180343780 @ 0x180343780 (sub_180343780.c)
 *     sub_180343D00 @ 0x180343D00 (sub_180343D00.c)
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 * Callees:
 *     sub_18005F2BC @ 0x18005F2BC (sub_18005F2BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800D21EC(volatile signed __int32 *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_18005F2BC(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 9;
  v10 = 3;
  return sub_180121908(
           v4 + 8,
           6165239,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
