/*
 * XREFs of sub_180492950 @ 0x180492950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_18048F078 @ 0x18048F078 (sub_18048F078.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180492950(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x52u, (__int64)&unk_18066E498);
  v5[1] = (__int64)a1;
  v3 = a1[2];
  a1[2] = 0LL;
  sub_1802081C4(v5, v3);
  if ( a1 )
  {
    sub_1800056F0(a1 + 2);
    sub_18011498C(a1);
  }
  if ( v5[0] )
    v2 = sub_18048F078(v5[0]);
  sub_1800056F0(v5);
  return v2;
}
