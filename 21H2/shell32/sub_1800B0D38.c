/*
 * XREFs of sub_1800B0D38 @ 0x1800B0D38
 * Callers:
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 * Callees:
 *     sub_1800AE598 @ 0x1800AE598 (sub_1800AE598.c)
 */

__int64 __fastcall sub_1800B0D38(void **a1)
{
  __int64 v2; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v3[15]; // [rsp+30h] [rbp-78h] BYREF

  v3[0] = off_1805BFB30;
  v3[13] = v3;
  return sub_1800AE598(a1, (__int64)&v2);
}
