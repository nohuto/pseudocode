/*
 * XREFs of sub_18059CE6C @ 0x18059CE6C
 * Callers:
 *     sub_18059C27C @ 0x18059C27C (sub_18059C27C.c)
 *     sub_18059C960 @ 0x18059C960 (sub_18059C960.c)
 *     sub_18059CA10 @ 0x18059CA10 (sub_18059CA10.c)
 *     sub_18059CB60 @ 0x18059CB60 (sub_18059CB60.c)
 *     sub_18059CF10 @ 0x18059CF10 (sub_18059CF10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_18059CC50 @ 0x18059CC50 (sub_18059CC50.c)
 */

_UNKNOWN **__fastcall sub_18059CE6C(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)sub_18059CC50(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_180121908(
           (__int64)(a1 + 2),
           0xCADC20u,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3u,
           1LL);
}
