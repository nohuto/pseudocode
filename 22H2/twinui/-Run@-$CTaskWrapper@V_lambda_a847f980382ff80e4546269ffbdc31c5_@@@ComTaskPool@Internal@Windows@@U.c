/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802C1E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a847f980382ff80e4546269ffbdc31c5_>::Run(
        __int64 a1)
{
  return SetEvent(*(HANDLE *)(a1 + 16));
}
