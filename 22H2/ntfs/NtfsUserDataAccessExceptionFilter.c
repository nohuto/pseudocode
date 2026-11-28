/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C004D6C4
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadFileUsnData @ 0x1C010F808 (NtfsReadFileUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015C7F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C02147A0 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0215874 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021B574 (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  __int64 v8; // rdx
  NTSTATUS v9; // ecx

  v8 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v8 != 294
    && (_DWORD)v8
    && (unsigned int)(v8 - 298) > 1
    && (unsigned int)v8 < 0xFFFFFFED
    && (_DWORD)v8 != -1073741608
    && (_DWORD)v8 != -1073741802
    && (unsigned int)(v8 + 2147483643) > 1
    && (_DWORD)v8 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639550LL);
  }
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
