/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::Run @ 0x100C4DA0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100C4B14 (CreationThreadDispatcher--RunSync__lambda_02888501eee424fd3455586eb536162a___.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::Run(int a1)
{
  return CreationThreadDispatcher::RunSync__lambda_02888501eee424fd3455586eb536162a___(
           *(_DWORD **)(a1 + 20),
           (int *)(a1 + 12));
}
