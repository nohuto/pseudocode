/*
 * XREFs of NtfsMapUserBuffer @ 0x1C0002E60
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     TxfLogPriorToWrite @ 0x1C005BCCC (TxfLogPriorToWrite.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C0218418 (NtfsEncryptionFsctl.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021F28C (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C026A2AC (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall NtfsMapUserBuffer(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  PVOID result; // rax
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v4 + 24);
  }
  else
  {
    v7 = 32;
    if ( !v5 )
      v7 = a2;
    result = MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787538LL);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
