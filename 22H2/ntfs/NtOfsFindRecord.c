/*
 * XREFs of NtOfsFindRecord @ 0x1C0119930
 * Callers:
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0104568 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C01197B8 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019CEA0 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C020416C (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02355F8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C0237180 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C02375A0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0237C14 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0238F08 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02398F4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0248394 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02486B0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DB440 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0127940 (NtfsCleanupIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FD518 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // rdx
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // r13
  char v15; // cl
  bool v16; // zf
  char v17; // r10
  unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int16 *v20; // rcx
  __int64 *v21; // rax
  int v23; // [rsp+20h] [rbp-208h]
  __int64 FileOffset[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(FileOffset, 0, sizeof(FileOffset));
  FileOffset[12] = (__int64)&FileOffset[14];
  LOWORD(FileOffset[41]) = 3;
  v11 = &FileOffset[22];
  FileOffset[38] = (__int64)&FileOffset[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    FileOffset[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2, 0LL, (LARGE_INTEGER)&FileOffset[22]);
    if ( *(_QWORD *)(a6 + 8) == FileOffset[27] )
      FileOffset[25] = FileOffset[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, (__int64)FileOffset);
    v11 = (__int64 *)FileOffset[38];
  }
  if ( FileOffset[22] )
  {
    v17 = 1;
LABEL_8:
    v18 = (unsigned __int16 *)v11[3];
    v19 = v18[4];
    if ( *v18 + (unsigned int)v18[1] > (unsigned int)v19 || (unsigned __int64)v18[5] + 16 > v19 )
    {
      v21 = FileOffset;
      if ( v17 )
        v21 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, v23, a2, (__int64)v21, (__int64)v11, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949946LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949946LL);
    }
    if ( v11 == (__int64 *)FileOffset[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = FileOffset[2];
      FileOffset[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v11[1];
      *(_QWORD *)(v9 + 24) = *v11;
      *v11 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v18 + 8;
    *(_DWORD *)a4 = v18[5];
    *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
    *(_DWORD *)(a4 + 16) = v18[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)FileOffset);
    v13 = a3;
    v14 = *(_QWORD *)(a3 + 16);
    v15 = v14 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, v13, v15, 0, (__int64)FileOffset, v12, 0LL) )
    {
      v16 = v14 == 0;
      if ( v14 )
      {
        v20 = *(unsigned __int16 **)(FileOffset[38] + 24);
        *(_QWORD *)(a4 + 8) = v20 + 8;
        *(_DWORD *)a4 = v20[5];
        *(_QWORD *)(a4 + 24) = (char *)v20 + *v20;
        *(_DWORD *)(a4 + 16) = v20[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_7:
          v11 = (__int64 *)FileOffset[38];
          v9 = a5;
          v17 = 0;
          goto LABEL_8;
        }
        v12 = 1;
        v16 = v14 == 0;
      }
      v13 = a3;
      v15 = v14 != 0;
      if ( v16 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949897LL);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, FileOffset);
  return v10;
}
