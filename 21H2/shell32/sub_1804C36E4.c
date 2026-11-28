/*
 * XREFs of sub_1804C36E4 @ 0x1804C36E4
 * Callers:
 *     sub_18016315F @ 0x18016315F (sub_18016315F.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804C36E4(LPVOID **a1)
{
  LPVOID *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_1800C5110(v2);
    *a1 = 0LL;
  }
  sub_180055200((__int64)(a1 + 1));
}
