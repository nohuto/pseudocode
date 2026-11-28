/*
 * XREFs of InterruptingIndeterminateUserClick @ 0x69C375B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall InterruptingIndeterminateUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 12;
}
