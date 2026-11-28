/*
 * XREFs of sub_18000915C @ 0x18000915C
 * Callers:
 *     sub_180009120 @ 0x180009120 (sub_180009120.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000915C(__int64 a1)
{
  HKEY v2; // rcx

  *(_QWORD *)a1 = &off_1805AE190;
  *(_QWORD *)(a1 + 8) = off_1805AE170;
  *(_QWORD *)(a1 + 16) = off_1805AE150;
  *(_QWORD *)(a1 + 24) = off_1805AE130;
  *(_QWORD *)(a1 + 32) = off_1805AE110;
  *(_QWORD *)(a1 + 72) = off_1805AE0F0;
  sub_180018090(a1 + 120);
  sub_180018090(a1 + 112);
  sub_180018090(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v2 = *(HKEY *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  return sub_1800B8080(a1);
}
