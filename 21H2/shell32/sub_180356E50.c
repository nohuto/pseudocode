/*
 * XREFs of sub_180356E50 @ 0x180356E50
 * Callers:
 *     sub_180355D70 @ 0x180355D70 (sub_180355D70.c)
 *     sub_18035790C @ 0x18035790C (sub_18035790C.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_180356E50(__int64 a1)
{
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF

  sub_18035488C(a1, v3);
  v3[1] = v3[0];
  return sub_180357834(a1, v3);
}
