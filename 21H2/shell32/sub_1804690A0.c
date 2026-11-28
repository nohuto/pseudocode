/*
 * XREFs of sub_1804690A0 @ 0x1804690A0
 * Callers:
 *     sub_18046C4FC @ 0x18046C4FC (sub_18046C4FC.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180469E3C @ 0x180469E3C (sub_180469E3C.c)
 *     sub_18046C730 @ 0x18046C730 (sub_18046C730.c)
 *     sub_18046D73C @ 0x18046D73C (sub_18046D73C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804690A0(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  sub_180469E3C();
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 8) != 0 && (*(_BYTE *)(a1 + 124) & 8) != 0 )
  {
    v7 = 0LL;
    v3 = sub_18046C730(v2, *(_QWORD *)(a1 + 104), &v7, v6);
    if ( v3 >= 0 )
      v3 = sub_18046D73C(v4, *(_QWORD *)(a1 + 112), v7);
    sub_1800664A4(v7);
  }
  return (unsigned int)v3;
}
