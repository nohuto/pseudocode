/*
 * XREFs of sub_180081B74 @ 0x180081B74
 * Callers:
 *     sub_180081810 @ 0x180081810 (sub_180081810.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043CAD0 @ 0x18043CAD0 (sub_18043CAD0.c)
 *     sub_18043DF10 @ 0x18043DF10 (sub_18043DF10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081C04 @ 0x180081C04 (sub_180081C04.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180081B74(__int64 a1)
{
  char v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)sub_180081C9C(&v7, a1, 8LL) >= 0 )
  {
    v5 = xmmword_180626430;
    v6 = 4;
    v1 = 0;
    if ( (int)sub_180081C04(&v7, &v5, v2, v4) >= 0 )
      v1 = v4[0];
  }
  sub_18001757C(&v7);
  return v1;
}
