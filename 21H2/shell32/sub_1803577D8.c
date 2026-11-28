/*
 * XREFs of sub_1803577D8 @ 0x1803577D8
 * Callers:
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180356EA8 @ 0x180356EA8 (sub_180356EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_1803577D8(__int64 a1)
{
  int v3[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF

  sub_18035488C(a1, v3);
  v4[0] = v3[1];
  v4[1] = v3[0];
  return sub_180357834(a1, v4);
}
