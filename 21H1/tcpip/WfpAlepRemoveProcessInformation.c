/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1C013F8B8
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1C0141ADC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall WfpAlepRemoveProcessInformation(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, a1 + 4, 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
