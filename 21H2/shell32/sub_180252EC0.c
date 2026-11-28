/*
 * XREFs of sub_180252EC0 @ 0x180252EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BAB48 @ 0x1800BAB48 (sub_1800BAB48.c)
 */

__int64 __fastcall sub_180252EC0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  _QWORD v11[4]; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  v11[3] = a5;
  v11[0] = a2;
  v11[1] = a3;
  v11[2] = a4;
  v12 = a6;
  v13 = a7;
  v14 = a8;
  v15 = a9;
  v16 = a10;
  return sub_1800BAB48(a1 - 64, (__int64)v11);
}
