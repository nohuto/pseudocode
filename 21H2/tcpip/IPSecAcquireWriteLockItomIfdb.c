/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C0183DC4
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0244964 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
