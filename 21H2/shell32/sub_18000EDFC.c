/*
 * XREFs of sub_18000EDFC @ 0x18000EDFC
 * Callers:
 *     sub_18000EDC0 @ 0x18000EDC0 (sub_18000EDC0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000EDFC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805AEB30;
  *(_QWORD *)(a1 + 16) = off_1805AEAE0;
  *(_QWORD *)(a1 + 24) = off_1805AEAC0;
  *(_QWORD *)(a1 + 32) = off_1805AEAA0;
  *(_QWORD *)(a1 + 40) = off_1805AEA78;
  *(_QWORD *)(a1 + 48) = off_1805AEA50;
  *(_QWORD *)(a1 + 56) = off_1805AEA28;
  *(_QWORD *)(a1 + 64) = off_1805AE9F8;
  CoTaskMemFree(*(LPVOID *)(a1 + 176));
  CoTaskMemFree(*(LPVOID *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_180055200(a1 + 216);
  sub_180055200(a1 + 144);
  sub_180055200(a1 + 120);
  sub_180055200(a1 + 96);
  sub_180018090(a1 + 80);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18(a1 + 8);
}
