/*
 * XREFs of ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x1801B98E0
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x1801AE410 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B9BB0 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

void __fastcall CImageDownloader::Shutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  v3 = v1;
  LOBYTE(this[11].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup((CImageDownloader *)this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup((CImageDownloader *)this);
}
