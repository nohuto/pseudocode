/*
 * XREFs of NtfsFsdRead @ 0x1C0009070
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x1C00324A0 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004E59C (NtfsCommonReadOnNewStack.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004EC64 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C004EC9C (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C01F7210 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r14
  __int64 v9; // rax
  bool v10; // di
  __int64 v11; // rbx
  BOOLEAN IsOperationSynchronous; // al
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR v16; // rsi
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // r9
  ULONG_PTR v20; // rbx
  __int64 v22; // rdx
  void *v23; // rsp
  unsigned int v24; // ebx
  __int64 v25; // [rsp-30h] [rbp-220h] BYREF
  _DWORD v26[124]; // [rsp+0h] [rbp-1F0h] BYREF
  unsigned int v27; // [rsp+1F0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1F8h] [rbp+8h] BYREF
  __int64 v29; // [rsp+200h] [rbp+10h] BYREF
  unsigned __int64 HighLimit; // [rsp+208h] [rbp+18h] BYREF
  unsigned __int64 LowLimit[3]; // [rsp+210h] [rbp+20h] BYREF
  _OWORD v32[2]; // [rsp+228h] [rbp+38h] BYREF
  __int64 v33; // [rsp+248h] [rbp+58h]

  LowLimit[2] = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  BugCheckParameter2 = 0LL;
  v29 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = 1;
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
      goto LABEL_6;
    v7 = *(unsigned __int8 *)(v9 + 88);
  }
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
    goto LABEL_58;
LABEL_6:
  LowLimit[1] = v8;
  if ( !v8 )
  {
LABEL_58:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835651LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225488LL, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835652LL);
    return 3221225488LL;
  }
  v10 = (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 4) != 0 && (*(_DWORD *)(v8 + 184) & 0x10) != 0;
  v11 = NtfsInitializeTopLevelIrp(v32, 2 * (*(_DWORD *)(a2 + 16) & 2u), *(_QWORD *)(v8 + 176));
  if ( v10 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v11 == v32 )
      NtfsSetTopLevelWithoutIrpContext(v11);
    NtfsPagingFileIo(a2, v8);
    if ( (_OWORD *)v11 == v32 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v13 = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0LL, &BugCheckParameter2);
  v27 = v13;
  if ( v13 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v23 = alloca(496LL);
    BugCheckParameter2 = (ULONG_PTR)v26;
    if ( &v25 != (__int64 *)-48LL )
      memset(v26, 0, sizeof(v26));
    LOBYTE(v22) = 1;
    v13 = NtfsInitializeIrpContextInternal(a2, v22, 0LL, &BugCheckParameter2);
    v27 = v13;
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    v24 = v27;
    if ( NtfsStatusDebugFlags && v27 < 0xFFFFFFED && v27 != -1073741802 && v27 + 2147483643 > 1 && v27 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 1835686LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v24, v14, (v24 & 0x80000000) == 0);
    return v24;
  }
  KeEnterCriticalRegion();
  v15 = *(_QWORD *)(v11 + 32);
  v16 = BugCheckParameter2;
  if ( v15 )
  {
    *(_DWORD *)(BugCheckParameter2 + 424) |= *(_DWORD *)(v15 + 428);
  }
  else
  {
    *(_DWORD *)(v11 + 4) = 1397118030;
    *(_QWORD *)(v11 + 32) = v16;
    *(_DWORD *)(v16 + 12) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)v11);
    if ( *(_BYTE *)(v11 + 1) )
      *(_DWORD *)(v16 + 424) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 428LL);
  }
  v17 = *(_DWORD *)(v16 + 424) & 0xFFFFFBFF;
  *(_DWORD *)(v16 + 424) = v17;
  *(_DWORD *)(v16 + 428) |= v17;
  *(_QWORD *)(v16 + 136) = *(_QWORD *)(v11 + 32);
  while ( 1 )
  {
    if ( v13 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v16);
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v13) )
    {
      LODWORD(v29) = 8;
      HIDWORD(v29) = v13;
      CcErrorCallbackRoutine(&v29);
    }
    if ( !v16 )
      goto LABEL_32;
    NtfsPreRequestProcessingExtend(v16);
    if ( (*(_BYTE *)(v16 + 29) & 4) == 0 )
    {
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        v18 = NtfsCommonReadOnNewStack(v16, a2, v8);
      else
        v18 = NtfsCommonRead((void *)v16, (_IRP *)a2);
      v27 = v18;
      v13 = v18;
      goto LABEL_32;
    }
    v13 = NtfsCompleteMdl(v16, a2);
    v27 = v13;
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
      break;
LABEL_32:
    if ( !v13 || v13 != -1073741608 && v13 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v13) )
      goto LABEL_36;
  }
  v13 = -1073741816;
  v20 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835783LL);
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v20, a2, 3221225480LL, v19, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835784LL);
  v27 = -1073741816;
LABEL_36:
  KeLeaveCriticalRegion();
  return v13;
}
