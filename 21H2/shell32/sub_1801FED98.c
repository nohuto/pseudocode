/*
 * XREFs of sub_1801FED98 @ 0x1801FED98
 * Callers:
 *     sub_1800AC9DC @ 0x1800AC9DC (sub_1800AC9DC.c)
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 * Callees:
 *     sub_1800AE598 @ 0x1800AE598 (sub_1800AE598.c)
 */

__int64 __fastcall sub_1801FED98(__int64 a1, void **a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v4[16]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v5; // [rsp+B0h] [rbp+8h] BYREF

  v5 = a1;
  v4[0] = off_1805C95E0;
  v4[1] = &v5;
  v4[13] = v4;
  return sub_1800AE598(a2, (__int64)v3);
}
