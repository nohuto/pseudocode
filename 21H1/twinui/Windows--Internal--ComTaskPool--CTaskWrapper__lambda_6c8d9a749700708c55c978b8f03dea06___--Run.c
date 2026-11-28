/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c8d9a749700708c55c978b8f03dea06___::Run @ 0x103C6030
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ce64fe8a76b77b0f1765ff4c2483c173_::operator() @ 0x103C5AA7 (_lambda_ce64fe8a76b77b0f1765ff4c2483c173_--operator().c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c8d9a749700708c55c978b8f03dea06___::Run(int a1)
{
  RTL_SRWLOCK *v1; // edi

  v1 = (RTL_SRWLOCK *)(*(_DWORD *)(a1 + 12) + 52);
  AcquireSRWLockExclusive(v1);
  lambda_ce64fe8a76b77b0f1765ff4c2483c173_::operator()((_BYTE *)(a1 + 16));
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
