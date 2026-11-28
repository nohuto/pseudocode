/*
 * XREFs of LookUpTableFlushPartial @ 0x69CC3918
 * Callers:
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D60 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTO.c)
 *     TlgAggregateFlushTimerCallback @ 0x69CC3A02 (TlgAggregateFlushTimerCallback.c)
 * Callees:
 *     FlushLookUpTableBucket @ 0x69CC36F2 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x69CC3A49 (UpdateInternalStatsOnFlush.c)
 */

void __thiscall LookUpTableFlushPartial(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebx
  PVOID Ptr; // eax
  int v4; // esi
  PVOID v5; // [esp+8h] [ebp-4h]

  v2 = 0;
  if ( this[32].Ptr )
  {
    Ptr = this[33].Ptr;
    v5 = Ptr;
    v4 = (int)Ptr;
    do
    {
      if ( this[v4].Ptr )
      {
        v2 += FlushLookUpTableBucket(this, v4);
        Ptr = v5;
      }
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( (PVOID)v4 != Ptr && v2 < 0x10 );
    this[33].Ptr = (PVOID)v4;
    UpdateInternalStatsOnFlush(this);
  }
}
