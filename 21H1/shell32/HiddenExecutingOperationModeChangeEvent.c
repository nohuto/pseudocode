/*
 * XREFs of HiddenExecutingOperationModeChangeEvent @ 0x69C374D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall HiddenExecutingOperationModeChangeEvent(int a1)
{
  return *(_DWORD *)(a1 + 8) == 2;
}
