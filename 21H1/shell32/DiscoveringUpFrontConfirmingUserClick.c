/*
 * XREFs of DiscoveringUpFrontConfirmingUserClick @ 0x69C37490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __stdcall DiscoveringUpFrontConfirmingUserClick(int a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 3 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a1 + 20) != 1 )
    return 0;
  return result;
}
