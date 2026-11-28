/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00196E0
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0019618 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0140F30 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAleDereferenceCredentialInformation @ 0x1C0019784 (WfpAleDereferenceCredentialInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C001A9CC (WfpAleFreeCredentialInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     Feature_2426829112__private_IsEnabledDeviceUsage @ 0x1C00A86B4 (Feature_2426829112__private_IsEnabledDeviceUsage.c)
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  __int16 v3; // [rsp+38h] [rbp+10h] BYREF
  char v4; // [rsp+3Ah] [rbp+12h]

  v3 = 0;
  v4 = 0;
  if ( (unsigned int)Feature_2426829112__private_IsEnabledDeviceUsage() )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( (unsigned int)WfpAleDereferenceCredentialInformation(ListEntry) )
    {
LABEL_6:
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[4]);
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[5].Next + 1);
      WfpAleFreeCredentialInformation(ListEntry);
    }
  }
  else
  {
    result = WfpAleDereferenceCredentialInformation(ListEntry);
    if ( !(_DWORD)result )
      return result;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !LODWORD(ListEntry->Next) )
      goto LABEL_6;
  }
  return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
}
