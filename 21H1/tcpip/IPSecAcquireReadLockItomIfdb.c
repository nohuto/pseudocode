/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0183C64
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0243A08 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C000678C (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
