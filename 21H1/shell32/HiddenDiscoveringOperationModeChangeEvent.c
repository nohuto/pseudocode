/*
 * XREFs of HiddenDiscoveringOperationModeChangeEvent @ 0x69C374F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall HiddenDiscoveringOperationModeChangeEvent(int a1)
{
  return *(_DWORD *)(a1 + 8) == 1;
}
