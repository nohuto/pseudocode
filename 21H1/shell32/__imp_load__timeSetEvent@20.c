/*
 * XREFs of __imp_load__timeSetEvent@20 @ 0x6997EBF6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__timeSetEvent(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return _tailMerge_winmm_dll((int)&timeSetEvent, a2, a1);
}
