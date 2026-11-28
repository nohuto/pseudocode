/*
 * XREFs of sub_1802041E8 @ 0x1802041E8
 * Callers:
 *     sub_18012306C @ 0x18012306C (sub_18012306C.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801FEF2C @ 0x1801FEF2C (sub_1801FEF2C.c)
 *     sub_180200DE4 @ 0x180200DE4 (sub_180200DE4.c)
 */

void __fastcall sub_1802041E8(__int64 a1, __int64 a2)
{
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF

  if ( (unsigned int)dword_1806FF1E8 > 5 )
  {
    if ( sub_180088F14((__int64)&dword_1806FF1E8, 0x400000000000LL) )
    {
      v7 = v4;
      v8 = sub_180200DE4(a1, a2);
      v9 = sub_180200DE4(a1, a2);
      v10 = sub_180200DE4(a1, a2);
      v11 = 1LL;
      sub_1801FEF2C(v5, byte_18063AE0C, v6, (__int64)&v11, (__int64)&v10, (__int64)&v9, (__int64)&v8, (__int64)&v7);
    }
  }
}
