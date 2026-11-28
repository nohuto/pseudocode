/*
 * XREFs of sub_18059F040 @ 0x18059F040
 * Callers:
 *     sub_18016319C @ 0x18016319C (sub_18016319C.c)
 * Callees:
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

void __fastcall sub_18059F040(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_180531068(&stru_1806FF720);
    *a1 = -2147024875;
  }
}
