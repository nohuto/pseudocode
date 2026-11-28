/*
 * XREFs of InterruptingPausingUserClick @ 0x69C375F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall InterruptingPausingUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 6;
}
