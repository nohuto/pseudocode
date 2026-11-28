/*
 * XREFs of sub_18012EB24 @ 0x18012EB24
 * Callers:
 *     sub_18012E5C4 @ 0x18012E5C4 (sub_18012E5C4.c)
 *     sub_18012E870 @ 0x18012E870 (sub_18012E870.c)
 *     sub_180131F40 @ 0x180131F40 (sub_180131F40.c)
 *     sub_180137AF0 @ 0x180137AF0 (sub_180137AF0.c)
 *     sub_1801422B0 @ 0x1801422B0 (sub_1801422B0.c)
 *     sub_1801424D0 @ 0x1801424D0 (sub_1801424D0.c)
 *     sub_1801426F0 @ 0x1801426F0 (sub_1801426F0.c)
 *     sub_180142910 @ 0x180142910 (sub_180142910.c)
 *     sub_180142B30 @ 0x180142B30 (sub_180142B30.c)
 *     sub_180142D50 @ 0x180142D50 (sub_180142D50.c)
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 */

void __fastcall sub_18012EB24(__int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_18012E070(a1, &v2);
  **(_DWORD **)(a1 + 48) = 2;
  sub_1800AAD7C(&v2);
}
