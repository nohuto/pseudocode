/*
 * XREFs of DiscoveringHiddenUserClick @ 0x69C37450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall DiscoveringHiddenUserClick(int a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 3 )
    return *(_DWORD *)(a1 + 20) == 0;
  return result;
}
