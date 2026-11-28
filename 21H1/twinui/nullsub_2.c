/*
 * XREFs of nullsub_2 @ 0x1007423C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int nullsub_2()
{
  _BYTE retaddr[8]; // [esp+0h] [ebp+0h]

  return MK_FP(*(_WORD *)retaddr, *(_DWORD *)retaddr)();
}
