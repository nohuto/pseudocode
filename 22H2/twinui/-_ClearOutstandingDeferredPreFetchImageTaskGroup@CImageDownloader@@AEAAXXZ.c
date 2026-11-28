/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B9B3C
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801A8E00 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801ADFB0 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x1801B85D8 (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801B9190 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 *     ?Shutdown@CImageDownloader@@QEAAXXZ @ 0x1801B98E0 (-Shutdown@CImageDownloader@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800E0838 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B8970 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  Ptr = (__int64)this[10].Ptr;
  this[10].Ptr = 0LL;
  v5 = v1;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v4, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  if ( v4 )
    CImageDownloadTaskGroup::Cancel(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
