/*
 * XREFs of PausingUserClick @ 0x69C37470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall PausingUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 0;
}
