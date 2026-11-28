/*
 * XREFs of sub_1801FCD4C @ 0x1801FCD4C
 * Callers:
 *     sub_1801F6224 @ 0x1801F6224 (sub_1801F6224.c)
 *     sub_18020DBA4 @ 0x18020DBA4 (sub_18020DBA4.c)
 *     sub_1802DB5D8 @ 0x1802DB5D8 (sub_1802DB5D8.c)
 *     sub_18047CF70 @ 0x18047CF70 (sub_18047CF70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801FCD4C(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[7]);
  CoTaskMemFree(a1[8]);
  CoTaskMemFree(a1[9]);
  CoTaskMemFree(a1[10]);
}
