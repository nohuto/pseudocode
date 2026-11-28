/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00468C4
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00467FC (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C013F6F0 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00478EC (WfpAleFreeCredentialInformation.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF) == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
    if ( !LODWORD(ListEntry->Next) )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&ListEntry[4], 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&ListEntry[5].Next + 1), 0LL);
      WfpAleFreeCredentialInformation(ListEntry);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  }
}
