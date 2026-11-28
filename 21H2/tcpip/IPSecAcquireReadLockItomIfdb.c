/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0183DA4
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0244A40 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
