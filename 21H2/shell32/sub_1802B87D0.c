/*
 * XREFs of sub_1802B87D0 @ 0x1802B87D0
 * Callers:
 *     sub_1802B8890 @ 0x1802B8890 (sub_1802B8890.c)
 *     sub_180341920 @ 0x180341920 (sub_180341920.c)
 *     sub_180479F30 @ 0x180479F30 (sub_180479F30.c)
 *     sub_18047A020 @ 0x18047A020 (sub_18047A020.c)
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 */

void __fastcall sub_1802B87D0(_QWORD *a1)
{
  void *v2; // rcx

  sub_180042ACC(a1 + 263);
  v2 = (void *)a1[262];
  if ( v2 )
    CoTaskMemFree(v2);
  sub_18000CADC(a1);
}
