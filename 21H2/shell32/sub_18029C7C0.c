/*
 * XREFs of sub_18029C7C0 @ 0x18029C7C0
 * Callers:
 *     sub_18029DC78 @ 0x18029DC78 (sub_18029DC78.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18029B270 @ 0x18029B270 (sub_18029B270.c)
 */

char __fastcall sub_18029C7C0(__int64 a1)
{
  int v1; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v4 = 0;
  v3[0] = &v6;
  v3[1] = &v4;
  v1 = sub_18029B270((__int64)v3);
  if ( v1 < 0 )
    sub_180121B74((int)retaddr, 405, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v1);
  return v4;
}
