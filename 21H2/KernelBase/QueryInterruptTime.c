/*
 * XREFs of QueryInterruptTime @ 0x180126D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryInterruptTime(PULONGLONG lpInterruptTime)
{
  *lpInterruptTime = MEMORY[0x7FFE0008];
}
