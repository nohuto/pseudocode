/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C01825AC
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024393C (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0243A18 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
