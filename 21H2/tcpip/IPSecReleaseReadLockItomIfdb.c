/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C018400C
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0244A40 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
