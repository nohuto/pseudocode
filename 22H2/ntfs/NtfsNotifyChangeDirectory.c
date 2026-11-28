/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C015C068
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E1DD4 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  __int64 v9; // r15
  unsigned int v10; // r14d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  BOOLEAN (__stdcall *v13)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rcx
  bool v15; // [rsp+61h] [rbp-57h]
  char v16; // [rsp+62h] [rbp-56h]
  _BYTE CompletionFilter[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  PoolWithTag = 0LL;
  *(_DWORD *)&CompletionFilter[8] = 0;
  TraverseCallback = 0LL;
  v16 = 0;
  v9 = *((_QWORD *)a2 + 23);
  *(_QWORD *)CompletionFilter = *(unsigned int *)(v9 + 16);
  v10 = *(_BYTE *)(v9 + 2) & 1;
  if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    v10 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854552LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854552LL);
  }
  v15 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 496) & 4) == 0 && (v10 & 1) != 0 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C009528B )
    {
      if ( (*((_WORD *)FsContext + 52) & 0x200) == 0 )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
          if ( !*(_QWORD *)&CompletionFilter[4] )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x6446744Eu);
            *(_QWORD *)&CompletionFilter[4] = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = TraverseCallback;
          if ( !IsAdmin )
            v13 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheckEx;
          TraverseCallback = v13;
        }
        else
        {
          PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        *(_QWORD *)&CompletionFilter[4] = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v15 ? 4 : 0) + a3 + 2444));
    v16 = 1;
    PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&CompletionFilter[4];
  }
  if ( v15 )
  {
    if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854651LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854651LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      v10 & 1,
      0,
      *(ULONG *)CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 168),
      0LL);
  }
  else
  {
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 736,
      a4 + 720,
      FsContext,
      v10,
      *(_DWORD *)CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v16 && (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
