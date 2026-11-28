/*
 * XREFs of ?Advise@CConnectedSearchTransport@@QAEJPAUIConnectedSearchLogger@@@Z @ 0x10207F51
 * Callers:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __thiscall CConnectedSearchTransport::Advise(CConnectedSearchTransport *this, struct IConnectedSearchLogger *a2)
{
  RTL_SRWLOCK *v3; // edi

  v3 = (RTL_SRWLOCK *)((char *)this + 76);
  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 20, (int)a2);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return 0;
}
