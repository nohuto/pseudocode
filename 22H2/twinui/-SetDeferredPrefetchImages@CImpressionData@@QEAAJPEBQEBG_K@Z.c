/*
 * XREFs of ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1801C5ADC
 * Callers:
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801A52D0 (-DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x1801C6338 (-_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQ.c)
 */

__int64 __fastcall CImpressionData::SetDeferredPrefetchImages(
        RTL_SRWLOCK *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  CImpressionData *v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v9 = v3;
  LODWORD(v3) = CImpressionData::_CopyPrefetchImageUrls(
                  v7,
                  (struct CSimpleCaseInsensitiveOrdinalStringArray *)&this[44],
                  a2,
                  a3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return (unsigned int)v3;
}
