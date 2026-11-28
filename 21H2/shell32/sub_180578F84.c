/*
 * XREFs of sub_180578F84 @ 0x180578F84
 * Callers:
 *     sub_180578F54 @ 0x180578F54 (sub_180578F54.c)
 *     sub_180579550 @ 0x180579550 (sub_180579550.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180578F84(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
