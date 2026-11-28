/*
 * XREFs of CancellingUserClick @ 0x69C37410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CancellingUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 1;
}
