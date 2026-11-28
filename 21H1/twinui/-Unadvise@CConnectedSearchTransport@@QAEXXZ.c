/*
 * XREFs of ?Unadvise@CConnectedSearchTransport@@QAEXXZ @ 0x102084B7
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0 (-v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CConnectedSearchTransport::Unadvise(CConnectedSearchTransport *this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = (RTL_SRWLOCK *)((char *)this + 76);
  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
