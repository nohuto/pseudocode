/*
 * XREFs of sub_1800C5E08 @ 0x1800C5E08
 * Callers:
 *     sub_180078218 @ 0x180078218 (sub_180078218.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1805A5BD0 @ 0x1805A5BD0 (sub_1805A5BD0.c)
 *     sub_1805A614C @ 0x1805A614C (sub_1805A614C.c)
 *     sub_1805A6348 @ 0x1805A6348 (sub_1805A6348.c)
 * Callees:
 *     sub_180061058 @ 0x180061058 (sub_180061058.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800C5E08(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v3 = (int)a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)sub_180061058(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 2;
  v8 = 3;
  return sub_180121908(
           v3 + 8,
           20670392,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
