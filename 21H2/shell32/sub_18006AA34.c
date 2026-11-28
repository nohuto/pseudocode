/*
 * XREFs of sub_18006AA34 @ 0x18006AA34
 * Callers:
 *     sub_18012BCF8 @ 0x18012BCF8 (sub_18012BCF8.c)
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 *     sub_1801439E8 @ 0x1801439E8 (sub_1801439E8.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18006AA34(void **a1, void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
