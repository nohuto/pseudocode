/*
 * XREFs of GetLargePageMinimum @ 0x1801223F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SIZE_T __stdcall GetLargePageMinimum()
{
  return MEMORY[0x7FFE0244];
}
