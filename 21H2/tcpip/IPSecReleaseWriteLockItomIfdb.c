/*
 * XREFs of IPSecReleaseWriteLockItomIfdb @ 0x1C018402C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0244964 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
