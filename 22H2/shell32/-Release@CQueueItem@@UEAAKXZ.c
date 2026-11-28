/*
 * XREFs of ?Release@CQueueItem@@UEAAKXZ @ 0x1802BB190
 * Callers:
 *     ?Release@CQueueItem@@W7EAAKXZ @ 0x18015B330 (-Release@CQueueItem@@W7EAAKXZ.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1802B96B8 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1802BA070 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x1802BBA6C (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueueItem::Release(CQueueItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__fastcall **)(CQueueItem *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
