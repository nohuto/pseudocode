/*
 * XREFs of sub_18020ECC4 @ 0x18020ECC4
 * Callers:
 *     sub_18021EAC4 @ 0x18021EAC4 (sub_18021EAC4.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_180224DA4 @ 0x180224DA4 (sub_180224DA4.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180028154 @ 0x180028154 (sub_180028154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805391D0 @ 0x1805391D0 (sub_1805391D0.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18020ECC4(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( sub_180028154(a1) )
    v2 = (int)sub_1805391D0(a1, &v4) >= 0;
  sub_180006170(&v4);
  return v2;
}
