/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c122cc283dc203ac349c3b6655223371___::Run @ 0x103C6080
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_baad1ea2f6e8e4917487e7385a527139_::operator() @ 0x103C5A53 (_lambda_baad1ea2f6e8e4917487e7385a527139_--operator().c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c122cc283dc203ac349c3b6655223371___::Run(int a1)
{
  RTL_SRWLOCK *v1; // edi

  v1 = (RTL_SRWLOCK *)(*(_DWORD *)(a1 + 12) + 52);
  AcquireSRWLockExclusive(v1);
  lambda_baad1ea2f6e8e4917487e7385a527139_::operator()((_DWORD *)(a1 + 16));
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
