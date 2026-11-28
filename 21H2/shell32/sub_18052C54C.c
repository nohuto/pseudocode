/*
 * XREFs of sub_18052C54C @ 0x18052C54C
 * Callers:
 *     sub_180529580 @ 0x180529580 (sub_180529580.c)
 *     sub_1805295C0 @ 0x1805295C0 (sub_1805295C0.c)
 *     sub_18052A630 @ 0x18052A630 (sub_18052A630.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18052C54C(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_1805F27A0;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 88); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 80) + 8 * i));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_18001CDF8(a1 + 80);
  sub_180018090((__int64 *)(a1 + 72));
  return sub_1800B8080(a1);
}
