/*
 * XREFs of sub_18040B2D4 @ 0x18040B2D4
 * Callers:
 *     sub_18040B3F8 @ 0x18040B3F8 (sub_18040B3F8.c)
 *     sub_18040B474 @ 0x18040B474 (sub_18040B474.c)
 *     sub_18040B4D4 @ 0x18040B4D4 (sub_18040B4D4.c)
 *     sub_18040B510 @ 0x18040B510 (sub_18040B510.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (**__fastcall sub_18040B2D4(__int64 a1))(void)
{
  __int64 (**result)(void); // rax

  sub_180055200(a1 + 80);
  sub_180055200(a1 + 48);
  result = off_1805CC620;
  *(_QWORD *)(a1 + 40) = off_1805CC620;
  return result;
}
