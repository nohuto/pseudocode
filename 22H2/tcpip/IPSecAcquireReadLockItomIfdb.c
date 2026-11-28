/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0182344
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0243A18 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
