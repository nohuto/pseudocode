/*
 * XREFs of EnableFlushTimer @ 0x69CC3545
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x69CC3771 (InsertEventEntryInLookUpTable.c)
 *     TlgAggregateFlushTimerCallback @ 0x69CC3A02 (TlgAggregateFlushTimerCallback.c)
 * Callees:
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 */

void __fastcall EnableFlushTimer(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME v2; // rax
  _FILETIME pftDueTime; // [esp+10h] [ebp-20h] BYREF
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h]

  if ( a1 )
  {
    v2 = (_FILETIME)(-10000LL * a2);
    if ( !msPeriod )
    {
      pftDueTime = v2;
      ms_exc.registration.TryLevel = 0;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
