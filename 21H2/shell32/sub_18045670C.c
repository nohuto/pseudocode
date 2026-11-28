/*
 * XREFs of sub_18045670C @ 0x18045670C
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_18045A090 @ 0x18045A090 (sub_18045A090.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045663C @ 0x18045663C (sub_18045663C.c)
 */

LPVOID __fastcall sub_18045670C(LPVOID lpMem)
{
  sub_18045663C((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
