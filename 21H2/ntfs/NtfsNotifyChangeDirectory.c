/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C015DC58
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E2004 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     Feature_2386694456__private_IsEnabledDeviceUsage @ 0x1C003501C (Feature_2386694456__private_IsEnabledDeviceUsage.c)
 *     Feature_2590670136__private_IsEnabledDeviceUsage @ 0x1C0035070 (Feature_2590670136__private_IsEnabledDeviceUsage.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rdi
  __int64 v9; // r13
  unsigned int v10; // r15d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  BOOLEAN (__stdcall *v13)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rcx
  char v15; // [rsp+61h] [rbp-77h]
  bool v16; // [rsp+62h] [rbp-76h]
  char v17; // [rsp+63h] [rbp-75h]
  struct _SECURITY_SUBJECT_CONTEXT *v18; // [rsp+68h] [rbp-70h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-68h]
  ULONG CompletionFilter; // [rsp+78h] [rbp-60h]

  PoolWithTag = 0LL;
  v18 = 0LL;
  TraverseCallback = 0LL;
  v17 = 0;
  v15 = 0;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  v10 = *(_BYTE *)(v9 + 2) & 1;
  if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    v10 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854553LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854553LL);
  }
  v16 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 496) & 4) == 0 && (v10 & 1) != 0 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      v18 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C009788B )
    {
      if ( (*((_WORD *)FsContext + 52) & 0x200) == 0 )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = v18;
          if ( !v18 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x6446744Eu);
            v18 = PoolWithTag;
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
          PoolWithTag = v18;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v18 = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v16 ? 4 : 0) + a3 + 2444));
    v17 = 1;
    PoolWithTag = v18;
  }
  if ( (unsigned int)Feature_2590670136__private_IsEnabledDeviceUsage() )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 1);
    v15 = 1;
  }
  if ( v16 )
  {
    if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854667LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854667LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      FsContext,
      0LL,
      v10 & 1,
      0,
      CompletionFilter,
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
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v17 && (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
  if ( (unsigned int)Feature_2590670136__private_IsEnabledDeviceUsage() )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
    v15 = 0;
  }
  if ( (unsigned int)Feature_2590670136__private_IsEnabledDeviceUsage() && v15 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
