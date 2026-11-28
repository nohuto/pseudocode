/*
 * XREFs of sub_18028A198 @ 0x18028A198
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_18014C734 @ 0x18014C734 (sub_18014C734.c)
 * Callees:
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 */

__int64 __fastcall sub_18028A198(__int64 a1, LPVOID *a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v4[16]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v5; // [rsp+B0h] [rbp+8h] BYREF

  v5 = a1;
  v4[0] = off_1805C9E08;
  v4[1] = &v5;
  v4[13] = v4;
  return sub_1800B0D70(a2, (__int64)v3);
}
