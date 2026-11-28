/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C0183ECC
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024392C (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0243A08 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
