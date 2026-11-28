/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C0164890
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C016481C (NtfsQueryFsFullSizeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C0164E20 (NtfsGatherAllocationInformation.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0165090 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C016521C (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C0186A40 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0286008 (NtfsQueryFsFullSizeInfoEx.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r15
  int v7; // r14d
  int v8; // esi
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  char v16; // cl
  int v17; // esi
  __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r13d
  unsigned int v21; // r14d
  int v22; // esi
  unsigned int v23; // r14d
  unsigned __int64 v24; // r12
  __int64 v25; // r14
  int v26; // edx
  int v27; // edx
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int FsVolumeObjectIdInfo; // eax
  int v32; // esi
  int v33; // esi
  int v34; // esi
  __int64 v35; // r9
  unsigned int v36; // esi
  bool v37; // sf
  __int64 v39; // rdx
  void *v40; // rcx
  int v41; // [rsp+30h] [rbp-68h]
  __int64 v42; // [rsp+38h] [rbp-60h]
  __int64 v43; // [rsp+40h] [rbp-58h]
  __int64 v44; // [rsp+48h] [rbp-50h] BYREF
  __int64 v45; // [rsp+50h] [rbp-48h]
  unsigned __int64 v46; // [rsp+A8h] [rbp+10h]
  char v47; // [rsp+B0h] [rbp+18h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v46 = a2;
  v5 = 0;
  v6 = 0LL;
  v42 = 0LL;
  v47 = 0;
  v45 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v45 + 8);
  LODWORD(Size) = v7;
  v8 = *(_DWORD *)(v45 + 16);
  v9 = *(_QWORD *)(a2 + 24);
  v10 = *(_QWORD *)(v45 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  v44 = v11;
  v43 = v11;
  if ( v11 )
  {
    v6 = *(_QWORD *)(v11 + 176);
    v42 = v6;
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_DWORD *)(v6 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
  }
  else
  {
    v14 = 1;
  }
  if ( v14 != 1 )
  {
    if ( ((v8 - 3) & 0xFFFFFFFB) != 0 || (v39 = *(_QWORD *)(v11 + 168), (*(_DWORD *)(v39 + 4) & 0x100) != 0) )
    {
LABEL_7:
      v15 = *(_DWORD *)(a1 + 288);
      while ( v15 )
      {
        *(_DWORD *)(a1 + 288) = --v15;
        v40 = *(void **)(a1 + 16 * (v15 + 19LL));
        if ( v40 )
        {
          CcUnpinData(v40);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          goto LABEL_7;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v6 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901683LL);
      v16 = 1;
      v47 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v39, v11, 0);
      v16 = 0;
    }
    if ( v16 )
    {
      if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
        goto LABEL_13;
    }
    else if ( (*(_DWORD *)(v11 + 496) & 0x10000) == 0 )
    {
LABEL_13:
      if ( v8 > 7 )
      {
        v32 = v8 - 8;
        if ( !v32 )
        {
          FsVolumeObjectIdInfo = NtfsQueryFsVolumeObjectIdInfo(a1);
          goto LABEL_36;
        }
        v33 = v32 - 3;
        if ( !v33 )
        {
          *(_OWORD *)v9 = *(_OWORD *)(v6 + 364);
          *(_QWORD *)(v9 + 16) = *(_QWORD *)(v6 + 380);
          *(_DWORD *)(v9 + 24) = *(_DWORD *)(v6 + 388);
          v23 = v7 - 28;
          goto LABEL_31;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          *(_DWORD *)v9 = *(_DWORD *)(v6 + 6844);
          v23 = v7 - 4;
          goto LABEL_31;
        }
        if ( v34 == 2 )
        {
          FsVolumeObjectIdInfo = NtfsQueryFsFullSizeInfoEx(a1, v6, v9, &Size);
          goto LABEL_36;
        }
      }
      else
      {
        if ( v8 == 7 )
        {
          FsVolumeObjectIdInfo = NtfsQueryFsFullSizeInfo(a1, v6, v9, &Size);
          goto LABEL_36;
        }
        v17 = v8 - 1;
        if ( !v17 )
        {
          *(_QWORD *)v9 = *(_QWORD *)(v6 + 448);
          v18 = v6 + 248;
          *(_DWORD *)(v9 + 8) = *(_DWORD *)(*(_QWORD *)(v6 + 248) + 24LL);
          *(_BYTE *)(v9 + 16) = 1;
          v19 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 248) + 6LL);
          if ( v19 > 0x40 || (v20 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 248) + 6LL), (v19 & 1) != 0) )
            v20 = 0;
          *(_DWORD *)(v9 + 12) = v20;
          v21 = v7 - 18;
          LODWORD(Size) = v21;
          if ( v21 >= v20 )
          {
            v22 = 0;
          }
          else
          {
            v22 = -2147483643;
            v20 = Size;
            v21 = Size;
            v6 = v42;
            v44 = v43;
          }
          memmove((void *)(v9 + 18), (const void *)(*(_QWORD *)v18 + 32LL), v20);
          v23 = v21 - v20;
          LODWORD(Size) = v23;
          v41 = v22;
          v11 = v44;
          goto LABEL_21;
        }
        v28 = v17 - 2;
        if ( !v28 )
        {
          v44 = 0LL;
          *(_OWORD *)v9 = 0LL;
          *(_QWORD *)(v9 + 16) = 0LL;
          NtfsGatherAllocationInformation(a1, v6, (__int64)&v44);
          *(_DWORD *)(v9 + 16) = *(_DWORD *)(v6 + 356) / *(_DWORD *)(v6 + 364);
          *(_DWORD *)(v9 + 20) = *(_DWORD *)(v6 + 364);
          v23 = v7 - 24;
LABEL_31:
          LODWORD(Size) = v23;
          v22 = 0;
          v41 = 0;
          goto LABEL_21;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          *(_QWORD *)v9 = 0LL;
          *(_DWORD *)v9 = 7;
          *(_DWORD *)(v9 + 4) = *(_DWORD *)(*(_QWORD *)(v6 + 224) + 52LL);
          v23 = v7 - 8;
          goto LABEL_31;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          FsVolumeObjectIdInfo = NtfsQueryFsAttributeInfo(v6, v9, &Size);
LABEL_36:
          v22 = FsVolumeObjectIdInfo;
          v41 = FsVolumeObjectIdInfo;
LABEL_37:
          v23 = Size;
LABEL_21:
          v24 = v46;
          *(_QWORD *)(v46 + 56) = *(_DWORD *)(v45 + 8) - v23;
          v25 = *(_QWORD *)(a1 + 136);
          if ( a1 != v25 && *(_BYTE *)(a1 + 28) == 3 )
            v25 = a1;
          v26 = *(_DWORD *)(v25 + 20);
          if ( v26 < 0 )
            NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
          if ( v22 < 0 && *(_DWORD *)(v25 + 24) )
            NtfsRaiseStatusInternal(a1, v22, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v27 = *(_DWORD *)(v25 + 20);
            if ( v27 < 0 )
              NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
          }
          goto LABEL_62;
        }
        if ( v30 == 1 )
        {
          FsVolumeObjectIdInfo = NtfsQueryFsControlInfo(a1, v6, v9, &Size);
          goto LABEL_36;
        }
      }
      v22 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359659LL);
      v41 = -1073741811;
      v6 = v42;
      goto LABEL_37;
    }
    v24 = v46;
    *(_QWORD *)(v46 + 56) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359594LL);
    v41 = -1073741202;
    v6 = v42;
LABEL_62:
    if ( v47 )
      NtfsReleaseVcb(a1, v6);
    else
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
    v36 = v41;
    if ( NtfsStatusDebugFlags )
    {
      v37 = v41 < 0;
      if ( !v41 )
      {
LABEL_71:
        LOBYTE(v5) = !v37;
        LOBYTE(v35) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v24, v41, v35, v5);
        return v36;
      }
      if ( v41 != 294
        && (unsigned int)(v41 - 298) > 1
        && (unsigned int)v41 < 0xFFFFFFED
        && (unsigned int)(v41 + 2147483643) > 1
        && v41 != -1073741802
        && v41 != -1073741608
        && v41 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v41, 2359691LL);
      }
    }
    v37 = v41 < 0;
    goto LABEL_71;
  }
  v36 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 2359560LL);
    a2 = v46;
  }
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2359561LL);
  return v36;
}
