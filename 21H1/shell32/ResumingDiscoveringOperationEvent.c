/*
 * XREFs of ResumingDiscoveringOperationEvent @ 0x69C37670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __stdcall ResumingDiscoveringOperationEvent(_DWORD *a1)
{
  char result; // al

  if ( *a1 != 3 )
    return 0;
  result = 1;
  if ( a1[2] != 1 )
    return 0;
  return result;
}
