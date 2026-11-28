/*
 * XREFs of ResumingIndeterminateOperationEvent @ 0x69C376B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall ResumingIndeterminateOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 3;
}
