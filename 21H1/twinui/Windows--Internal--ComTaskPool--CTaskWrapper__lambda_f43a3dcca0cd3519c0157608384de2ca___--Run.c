/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::Run @ 0x101317E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9b23b3172c33ebde1b1a6b4127457273_::operator() @ 0x10131648 (_lambda_9b23b3172c33ebde1b1a6b4127457273_--operator().c)
 */

void *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::Run(
        char *this,
        int a2)
{
  return lambda_9b23b3172c33ebde1b1a6b4127457273_::operator()(
           this,
           *(IUnknown **)(a2 + 24),
           *(_DWORD *)(a2 + 16),
           *(_DWORD *)(a2 + 20));
}
