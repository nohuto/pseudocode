/*
 * XREFs of SHELL32_95 @ 0x18009E410
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x1802CC2D0 (SHELL32_SHLogILFromFSIL.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 *     sub_180531D44 @ 0x180531D44 (sub_180531D44.c)
 *     sub_180542620 @ 0x180542620 (sub_180542620.c)
 * Callees:
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall SHELL32_95(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_18009E470(a1, a2, 31LL, &v4);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147467259 )
    sub_180121B74(retaddr, 3005LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp", v2);
  return v4;
}
