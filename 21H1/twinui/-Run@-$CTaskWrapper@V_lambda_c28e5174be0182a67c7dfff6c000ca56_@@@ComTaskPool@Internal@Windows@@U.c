/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c28e5174be0182a67c7dfff6c000ca56_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x102D80C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c28e5174be0182a67c7dfff6c000ca56_>::Run(int a1)
{
  return SetEvent(*(HANDLE *)(a1 + 12));
}
