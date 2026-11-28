/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049290
 * Callers:
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearSupportedFeatures @ 0x1C0022218 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E3D0 (NtfsSetSupportedFeatures.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1C0042270 (NtfsUpdateNonpagedFcbForModification.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = v8;
      *(_DWORD *)v5 = 16;
      v9 = *(_QWORD *)(v6 + 48);
      if ( v9 )
        NtfsUpdateNonpagedFcbForModification(v9, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 == -1073741637 || v10 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v12 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v12 )
  {
    ExReleaseResourceForThreadLite(v12, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v13 = *(unsigned int *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v13 != 294
    && (_DWORD)v13
    && (unsigned int)(v13 - 298) > 1
    && (unsigned int)v13 < 0xFFFFFFED
    && (_DWORD)v13 != -1073741608
    && (_DWORD)v13 != -1073741802
    && (unsigned int)(v13 + 2147483643) > 1
    && (_DWORD)v13 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1211839LL);
  }
  LOBYTE(v11) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), v11, *(_DWORD *)(a3 + 8) >= 0);
  v14 = *(void **)(a3 + 32);
  if ( v14 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v14);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
