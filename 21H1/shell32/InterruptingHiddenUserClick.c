/*
 * XREFs of InterruptingHiddenUserClick @ 0x69C37590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall InterruptingHiddenUserClick(int a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
