/*
 * XREFs of ?_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ @ 0x69C163E0
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C (-_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _NotifyLinkTrackingServiceOfMove@16 @ 0x69A116D8 (_NotifyLinkTrackingServiceOfMove@16.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C (-_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ.c)
 */

void __thiscall CFSTransfer::_AttemptToNotifyLinkTrackingService(CFSTransfer *this)
{
  CFSTransfer::_EnsureVolumeAttributes(this);
  if ( (*((_DWORD *)this + 16) & 0x10000) != 0 && (*((_DWORD *)this + 17) & 0x10000) != 0 )
    NotifyLinkTrackingServiceOfMove(
      *((HANDLE *)this + 14),
      *((PCWSTR *)this + 29),
      *((void **)this + 15),
      *((PCWSTR *)this + 38));
}
