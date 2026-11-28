/*
 * XREFs of TlgAggregateFlushTimerCallback @ 0x69CC3A02
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x69CC3760 (FlushTimerCallbackUserMode.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x6995814E (LookUpTableFlushComplete.c)
 *     EnableFlushTimer @ 0x69CC3545 (EnableFlushTimer.c)
 *     LookUpTableFlushPartial @ 0x69CC3918 (LookUpTableFlushPartial.c)
 */

void __thiscall TlgAggregateFlushTimerCallback(int this)
{
  if ( *(_BYTE *)(this + 208) )
  {
    *(_BYTE *)(this + 208) = 0;
    LookUpTableFlushComplete((_DWORD *)this);
  }
  else
  {
    LookUpTableFlushPartial((RTL_SRWLOCK *)this);
  }
  if ( *(_DWORD *)(this + 128) )
    EnableFlushTimer(*(_TP_TIMER **)(this + 200), *(_DWORD *)(this + 204));
}
