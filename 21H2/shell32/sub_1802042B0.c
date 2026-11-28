/*
 * XREFs of sub_1802042B0 @ 0x1802042B0
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801FEF2C @ 0x1801FEF2C (sub_1801FEF2C.c)
 *     sub_180200DE4 @ 0x180200DE4 (sub_180200DE4.c)
 */

void __fastcall sub_1802042B0(__int64 a1, __int64 a2)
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
      sub_1801FEF2C(v5, byte_18063AE97, v6, (__int64)&v11, (__int64)&v10, (__int64)&v9, (__int64)&v8, (__int64)&v7);
    }
  }
}
