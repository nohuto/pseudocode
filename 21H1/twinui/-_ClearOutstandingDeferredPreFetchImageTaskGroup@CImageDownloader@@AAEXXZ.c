/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 *     _lambda_416f21b3a35a626e4b1598fdfada0215_::operator() @ 0x10206AEA (_lambda_416f21b3a35a626e4b1598fdfada0215_--operator().c)
 *     ?PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z @ 0x10207544 (-PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z.c)
 *     ?Shutdown@CImageDownloader@@QAEXXZ @ 0x10207A1E (-Shutdown@CImageDownloader@@QAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QAEJXZ @ 0x10206EFE (-Cancel@CImageDownloadTaskGroup@@QAEJXZ.c)
 */

void __thiscall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  int Ptr; // eax
  CImageDownloadTaskGroup *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v2 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  Ptr = (int)this[11].Ptr;
  this[11].Ptr = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v4, Ptr);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v4 )
    CImageDownloadTaskGroup::Cancel(v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
}
