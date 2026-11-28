/*
 * XREFs of sub_18058EDE0 @ 0x18058EDE0
 * Callers:
 *     sub_18058EE50 @ 0x18058EE50 (sub_18058EE50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18058EE90 @ 0x18058EE90 (sub_18058EE90.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18058EDE0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805AE318;
  *(_QWORD *)(a1 + 8) = off_1805AE2E8;
  *(_QWORD *)(a1 + 16) = off_1805AE2A0;
  sub_18058EE90(a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 1648));
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001757C((__int64 *)(a1 + 40));
}
