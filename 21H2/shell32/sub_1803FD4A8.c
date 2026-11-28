/*
 * XREFs of sub_1803FD4A8 @ 0x1803FD4A8
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_180405880 @ 0x180405880 (sub_180405880.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180379188 @ 0x180379188 (sub_180379188.c)
 *     sub_1803FB770 @ 0x1803FB770 (sub_1803FB770.c)
 */

__int64 __fastcall sub_1803FD4A8(_QWORD *a1, __int64 *a2)
{
  int v3; // edi
  __int64 (__fastcall ***v5)(_QWORD, __int128 *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = sub_180379188(a1, (__int64 *)&v5);
  if ( v3 >= 0 )
  {
    if ( v5 )
      v3 = sub_1803FB770(&v5, a2);
    else
      v3 = -2147467259;
  }
  sub_18001757C((__int64 *)&v5);
  return (unsigned int)v3;
}
