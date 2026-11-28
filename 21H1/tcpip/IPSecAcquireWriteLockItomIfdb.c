/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C0183C84
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024392C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
