/*
 * XREFs of ?Shutdown@CImageDownloader@@QAEXXZ @ 0x10207A1E
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0 (-v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207C00 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 */

void __thiscall CImageDownloader::Shutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  LOBYTE(this[12].Ptr) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup((CImageDownloader *)this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup((CImageDownloader *)this);
}
