/*
 * XREFs of ResumingExecutingOperationEvent @ 0x69C37690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall ResumingExecutingOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 2;
}
