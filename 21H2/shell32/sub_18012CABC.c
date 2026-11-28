/*
 * XREFs of sub_18012CABC @ 0x18012CABC
 * Callers:
 *     sub_18004CF84 @ 0x18004CF84 (sub_18004CF84.c)
 *     sub_1800A4044 @ 0x1800A4044 (sub_1800A4044.c)
 *     sub_1800A54AC @ 0x1800A54AC (sub_1800A54AC.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     sub_180484A48 @ 0x180484A48 (sub_180484A48.c)
 * Callees:
 *     sub_1800C84E8 @ 0x1800C84E8 (sub_1800C84E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

_UNKNOWN **__fastcall sub_18012CABC(volatile signed __int32 *a1, unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  unsigned int v3; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v3 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v6 = *(_QWORD *)sub_1800C84E8(a1, (signed __int32 *)&v6);
    v2 = v6;
  }
  v7 = 4;
  v8 = 3;
  return sub_180121908((__int64)(a1 + 2), 0x561BE2u, (v2 >> 10) & 1, (v2 >> 11) & 1, (__int64)&v7, v3, 3u, 1LL);
}
