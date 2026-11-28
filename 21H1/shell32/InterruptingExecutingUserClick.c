/*
 * XREFs of InterruptingExecutingUserClick @ 0x69C37570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall InterruptingExecutingUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 7;
}
