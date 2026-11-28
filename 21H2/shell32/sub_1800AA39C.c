/*
 * XREFs of sub_1800AA39C @ 0x1800AA39C
 * Callers:
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     sub_1800FF038 @ 0x1800FF038 (sub_1800FF038.c)
 *     sub_18010D3B0 @ 0x18010D3B0 (sub_18010D3B0.c)
 *     sub_1801E5D44 @ 0x1801E5D44 (sub_1801E5D44.c)
 *     sub_18020F56C @ 0x18020F56C (sub_18020F56C.c)
 *     sub_180228960 @ 0x180228960 (sub_180228960.c)
 *     sub_18025D168 @ 0x18025D168 (sub_18025D168.c)
 *     sub_1802C8CB0 @ 0x1802C8CB0 (sub_1802C8CB0.c)
 *     sub_180319F4C @ 0x180319F4C (sub_180319F4C.c)
 *     sub_1803F0C00 @ 0x1803F0C00 (sub_1803F0C00.c)
 *     sub_1803F0CD0 @ 0x1803F0CD0 (sub_1803F0CD0.c)
 *     sub_1803F1000 @ 0x1803F1000 (sub_1803F1000.c)
 *     sub_18042AD80 @ 0x18042AD80 (sub_18042AD80.c)
 *     sub_18042AE50 @ 0x18042AE50 (sub_18042AE50.c)
 *     sub_18043DEA0 @ 0x18043DEA0 (sub_18043DEA0.c)
 *     sub_18054B180 @ 0x18054B180 (sub_18054B180.c)
 *     sub_18054B490 @ 0x18054B490 (sub_18054B490.c)
 *     sub_180553370 @ 0x180553370 (sub_180553370.c)
 *     sub_180553640 @ 0x180553640 (sub_180553640.c)
 *     sub_1805536D0 @ 0x1805536D0 (sub_1805536D0.c)
 *     sub_180553790 @ 0x180553790 (sub_180553790.c)
 *     sub_1805538F0 @ 0x1805538F0 (sub_1805538F0.c)
 *     sub_180568B70 @ 0x180568B70 (sub_180568B70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AA39C(const OLECHAR *a1, BSTR *a2)
{
  BSTR v3; // rax

  if ( !a1 )
    a1 = &pszStart;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
