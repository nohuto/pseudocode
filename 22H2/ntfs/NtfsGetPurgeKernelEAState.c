/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C010A040
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C000EBB0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0025B00 (NtfsAcquireFileForModWrite.c)
 *     NtfsCopyWriteA @ 0x1C00EC600 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0109D10 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPerformOptimisticFlush @ 0x1C010DB64 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015F020 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0034432 (_local_unwind_0.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMapExistingEas @ 0x1C010D614 (NtfsMapExistingEas.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // esi
  ULONG_PTR v7; // r14
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned int *v10; // r14
  unsigned int v11; // r15d
  int v12; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-3D8h] BYREF
  char v17; // [rsp+50h] [rbp-388h]
  char v18; // [rsp+51h] [rbp-387h]
  int v19; // [rsp+54h] [rbp-384h]
  char v20; // [rsp+58h] [rbp-380h]
  PVOID Bcb; // [rsp+60h] [rbp-378h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-370h]
  __int64 v23; // [rsp+70h] [rbp-368h]
  __int128 v24; // [rsp+78h] [rbp-360h] BYREF
  unsigned int *v25; // [rsp+88h] [rbp-350h]
  unsigned __int64 v26[2]; // [rsp+90h] [rbp-348h] BYREF
  STRING String2; // [rsp+A0h] [rbp-338h] BYREF
  unsigned int *v28; // [rsp+B0h] [rbp-328h]
  __int64 *v29; // [rsp+B8h] [rbp-320h]
  _OWORD v30[2]; // [rsp+C0h] [rbp-318h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-2F8h]
  _QWORD v32[12]; // [rsp+F0h] [rbp-2E8h] BYREF
  _BYTE v33[608]; // [rsp+150h] [rbp-288h] BYREF

  v29 = &v16;
  v23 = a1;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  memset(v33, 0, 0x258uLL);
  v24 = 0LL;
  String2 = 0LL;
  memset(v32, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  v3 = v2 & 0x18020181;
  if ( (v2 & 0x18020181) != 0
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 176) & 0x400) == 0 && !*(_WORD *)(a1 + 180)
    || (*(_DWORD *)(a1 + 176) & 0x30000000) != 0 )
  {
    if ( !(_DWORD)v3 )
    {
      NtfsAcquireResourceShared(v3, a1, 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v26[1] = (unsigned __int64)v33;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v6 = 0x10000000;
    v19 = 0x10000000;
    v7 = NtfsInitializeTopLevelIrp((__int64)v30, 3, *(_QWORD *)(a1 + 96));
    v26[0] = (unsigned __int64)v33;
    memset(v33, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v26) )
      *(_WORD *)(v26[0] + 2) = 600;
    NtfsSetIrpContextVcb((__int64)v33, *(_QWORD *)(a1 + 96));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v18 = 1;
    v17 = 1;
    if ( NtfsLookupInFileRecord((__int64)v33, a1, (_DWORD *)(a1 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
    {
      v9 = (unsigned __int16 *)(v32[0] + *(unsigned __int16 *)(v32[0] + 20LL));
      LODWORD(v24) = *v9;
      WORD2(v24) = v9[1];
      DWORD2(v24) = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas(v33, a1, &Bcb, (char *)&v24 + 12);
      v25 = v10;
      v11 = 0;
      v22 = 0;
      v28 = v10;
      while ( v11 < HIDWORD(v24) && *v10 && v11 + *v10 <= HIDWORD(v24) )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > HIDWORD(v24) )
        {
          v19 = 0;
          v20 = 1;
          local_unwind_0();
          break;
        }
        String2.Length = *((unsigned __int8 *)v10 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v10 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v6 = 0x20000000;
          v19 = 0x20000000;
          break;
        }
        v13 = *v10;
        v11 += v13;
        v22 = v11;
        v10 = (unsigned int *)((char *)v10 + v13);
        v28 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v32);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v33, 0);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
