/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C0244044
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183A98 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     IPSecDeleteNsConnEntry @ 0x1C018470C (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C0186E00 (ReferenceRemove.c)
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  volatile signed __int32 *v1; // rdx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)(*a1 + 84);
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( !(unsigned int)ReferenceRemove((__int64)a1, v1) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
  }
}
