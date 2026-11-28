/*
 * XREFs of IndeterminateOperationModeChangeEvent @ 0x69C37530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall IndeterminateOperationModeChangeEvent(int a1)
{
  return *(_DWORD *)(a1 + 8) == 3;
}
