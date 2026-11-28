/*
 * XREFs of sub_1805A09F8 @ 0x1805A09F8
 * Callers:
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18059D2F8 @ 0x18059D2F8 (sub_18059D2F8.c)
 *     sub_1805A02CC @ 0x1805A02CC (sub_1805A02CC.c)
 *     sub_1805A0930 @ 0x1805A0930 (sub_1805A0930.c)
 */

__int64 __fastcall sub_1805A09F8(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_1805A02CC((__int64)v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_1805CFE98;
  sub_1805A0930(a1, a2);
  sub_18059D2F8((__int64)v5);
  return a1;
}
