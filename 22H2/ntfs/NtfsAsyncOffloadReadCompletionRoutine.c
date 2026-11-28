/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E160
 * Callers:
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearSupportedFeatures @ 0x1C0022218 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E3D0 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsUpdateNonpagedFcbForAccess @ 0x1C0042244 (NtfsUpdateNonpagedFcbForAccess.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rsi
  __int64 v6; // rbp
  int v7; // eax
  int v8; // eax
  __int64 v9; // r9
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  _OWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _OWORD *v19; // rax
  __int128 v20; // xmm1
  __int64 v21; // rcx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v14 = *(_DWORD *)(a3 + 48);
      v15 = *(_QWORD *)(a2 + 24);
      if ( (v14 & 1) != 0 && *(_QWORD *)(v15 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v14 & 0xFFFFFFFE;
      *v5 = 528;
      v16 = (_OWORD *)(v15 + 20);
      v5[1] = *(_DWORD *)(a3 + 48);
      v17 = *(_QWORD *)(v15 + 8);
      v18 = 4LL;
      *((_QWORD *)v5 + 1) = v17;
      v19 = v5 + 4;
      do
      {
        *v19 = *v16;
        v19[1] = v16[1];
        v19[2] = v16[2];
        v19[3] = v16[3];
        v19[4] = v16[4];
        v19[5] = v16[5];
        v19[6] = v16[6];
        v19 += 8;
        v20 = v16[7];
        v16 += 8;
        *(v19 - 1) = v20;
        --v18;
      }
      while ( v18 );
      v21 = *(_QWORD *)(v6 + 48);
      if ( v21 )
        NtfsUpdateNonpagedFcbForAccess(v21, *(unsigned int *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v8 = *(_DWORD *)(a3 + 8);
  if ( v8 == -1073740701 || v8 == -1073741637 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v10 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v10 )
  {
    ExReleaseResourceForThreadLite(v10, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFDF0uLL) + 528;
  v11 = *(unsigned int *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v11 != 294
    && (_DWORD)v11
    && (unsigned int)(v11 - 298) > 1
    && (unsigned int)v11 < 0xFFFFFFED
    && (_DWORD)v11 != -1073741608
    && (_DWORD)v11 != -1073741802
    && (unsigned int)(v11 + 2147483643) > 1
    && (_DWORD)v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 1210719LL);
  }
  LOBYTE(v9) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), v9, *(_DWORD *)(a3 + 8) >= 0);
  v12 = *(void **)(a3 + 32);
  if ( v12 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v12);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
