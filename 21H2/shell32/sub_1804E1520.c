/*
 * XREFs of sub_1804E1520 @ 0x1804E1520
 * Callers:
 *     sub_1804E17E0 @ 0x1804E17E0 (sub_1804E17E0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804E0DA0 @ 0x1804E0DA0 (sub_1804E0DA0.c)
 *     sub_1804E2B90 @ 0x1804E2B90 (sub_1804E2B90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E1520(char a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x38uLL);
  if ( v6 )
    v7 = (void *)sub_1804E0DA0((__int64)v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C39D0, &stru_1806230E0, a3);
    sub_1804E2B90(v7);
  }
  return v5;
}
