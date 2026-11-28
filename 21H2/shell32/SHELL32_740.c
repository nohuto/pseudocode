/*
 * XREFs of SHELL32_740 @ 0x1802BA8C0
 * Callers:
 *     sub_18000CF3C @ 0x18000CF3C (sub_18000CF3C.c)
 *     sub_1802540C0 @ 0x1802540C0 (sub_1802540C0.c)
 *     sub_180282398 @ 0x180282398 (sub_180282398.c)
 *     sub_180383B50 @ 0x180383B50 (sub_180383B50.c)
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 *     sub_18051F168 @ 0x18051F168 (sub_18051F168.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802B8710 @ 0x1802B8710 (sub_1802B8710.c)
 */

__int64 __fastcall SHELL32_740(void *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  LPVOID v9; // rax
  __int64 v10; // r10

  v9 = sub_180114470(0x840uLL);
  v10 = 0LL;
  if ( v9 )
    v10 = sub_1802B8710((__int64)v9, a1, a2, a3, a4);
  *a5 = v10;
  return v10 == 0 ? 0x8007000E : 0;
}
