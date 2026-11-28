/*
 * XREFs of NtfsCommonPnp @ 0x1C0167C0C
 * Callers:
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B9A0 (NtfsUnlockVolumeInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004AF20 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0057638 (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0168AE0 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C016BAB8 (TxfShutdownVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0237F44 (NtfsPerformSurpriseRemoval.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  _BYTE *v4; // r12
  int v7; // edi
  char v8; // bl
  __int64 v9; // rsi
  unsigned __int16 *v10; // rsi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ecx
  bool v19; // bl
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  bool v30; // sf
  char v32; // al
  char v33; // [rsp+88h] [rbp-88h]
  char v34; // [rsp+89h] [rbp-87h]
  int v35; // [rsp+8Ch] [rbp-84h]
  char v36; // [rsp+90h] [rbp-80h]
  unsigned int v37; // [rsp+98h] [rbp-78h] BYREF
  bool v38; // [rsp+9Ch] [rbp-74h]
  int v39; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v40; // [rsp+A8h] [rbp-68h]
  unsigned int v41; // [rsp+B0h] [rbp-60h]
  _QWORD v42[11]; // [rsp+B8h] [rbp-58h] BYREF
  char v43; // [rsp+120h] [rbp+10h]
  char v45; // [rsp+130h] [rbp+20h] BYREF

  v4 = (_BYTE *)a3;
  v7 = 0;
  v35 = 0;
  v37 = 0;
  memset(v42, 0, 32);
  v33 = 0;
  v34 = 0;
  v39 = 0;
  v8 = 1;
  v43 = 1;
  v36 = 0;
  v45 = 0;
  if ( *a2 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v9 + 2) != 11040
      || ((v10 = (unsigned __int16 *)(v9 + 336)) == 0LL ? (v11 = 0) : (v11 = *v10), v11 != 1793) )
    {
      v29 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3539302LL);
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3539303LL);
      return v29;
    }
    v40 = v10;
    KeInitializeEvent((PRKEVENT)&v42[1], NotificationEvent, 0);
  }
  else
  {
    v10 = *(unsigned __int16 **)(a1 + 96);
    v40 = v10;
  }
  v12 = *(unsigned __int8 *)(a1 + 29);
  if ( *(_BYTE *)(a1 + 29) == 1 || *(_BYTE *)(a1 + 29) == 23 )
  {
    KeWaitForSingleObject(v10 + 3340, Executive, 0, 0, 0LL);
    LOBYTE(v12) = *(_BYTE *)(a1 + 29);
  }
  if ( (_BYTE)v12 == 1 )
    goto LABEL_137;
  if ( (unsigned __int8)v12 > 1u )
  {
    if ( (unsigned __int8)v12 <= 3u )
    {
LABEL_138:
      NtfsAcquireExclusiveVcb(a1, (__int64)v10, 1);
      v33 = 1;
      goto LABEL_13;
    }
    if ( (_BYTE)v12 != 23 )
      goto LABEL_13;
LABEL_137:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v10, 18);
    v34 = 1;
    goto LABEL_138;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_25;
  if ( *(_BYTE *)(a1 + 29) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 29) )
    {
      case 2:
        if ( (*((_DWORD *)v10 + 1) & 0x8000) != 0 )
        {
          v35 = NtfsUnlockVolumeInternal(a1, (__int64)v10, a3);
          goto LABEL_19;
        }
        break;
      case 3:
        goto LABEL_20;
      case 0x17:
        if ( (*((_DWORD *)v10 + 1) & 0x8000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)v10 + 1, 0x8000000u);
        if ( (*((_DWORD *)v10 + 1) & 0x10000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v10 + 1, 0xFFFEFFFF);
        goto LABEL_20;
    }
    v35 = 0;
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v10 + 1) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_44:
        v35 = -1073741202;
        goto LABEL_45;
      }
      v17 = 3539363LL;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v17);
      goto LABEL_44;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 3152));
    if ( v8 )
    {
      v18 = *((_DWORD *)v10 + 1621);
      v39 = (v18 & 1) == 0;
      *((_DWORD *)v10 + 1621) = v18 | 1;
    }
    v41 = *((_DWORD *)v10 + 1620);
    v19 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v10 + 787) + 132LL), 4, 4) == 2;
    v38 = v19;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 3152));
    v20 = 0;
    v21 = *((_QWORD *)v10 + 21);
    if ( v21 )
      v20 = *(_DWORD *)(v21 + 192);
    if ( *((_DWORD *)v10 + 64) > (unsigned int)(*((_DWORD *)v10 + 68) + v20) && (!v43 || !v19)
      || *((_DWORD *)v10 + 69)
      || v41 > 1
      || v41 == 1 && !v19 )
    {
      break;
    }
    if ( !v43 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v10, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v10 + 65);
      NtfsReleaseVcb(a1, (__int64)v10);
      NtfsReleaseCheckpointSynchronization(v24, (__int64)v10, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v10, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v10, 1);
      _InterlockedDecrement((volatile signed __int32 *)v10 + 65);
      if ( (*((_DWORD *)v10 + 1) & 1) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v17 = 3539541LL;
        goto LABEL_43;
      }
      v25 = 0;
      v26 = *((_QWORD *)v10 + 21);
      if ( v26 )
        v25 = *(_DWORD *)(v26 + 192);
      if ( *((_DWORD *)v10 + 64) > (unsigned int)(*((_DWORD *)v10 + 68) + v25) || *((_DWORD *)v10 + 69) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v27 = 3539565LL;
LABEL_83:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v27);
        }
      }
      else
      {
        if ( *((_DWORD *)v10 + 65) - *((_DWORD *)v10 + 1228) == *((_DWORD *)v10 + 67) )
        {
          v35 = NtfsLockVolumeInternal(a1, 0LL);
          if ( v35 < 0 )
            goto LABEL_93;
          v4 = (_BYTE *)a3;
          if ( (*((_DWORD *)v10 + 1) & 0x8000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v10 + 1, 0x8000000u);
          goto LABEL_19;
        }
        if ( NtfsStatusDebugFlags )
        {
          v27 = 3539576LL;
          goto LABEL_83;
        }
      }
      v35 = -1073741823;
LABEL_45:
      if ( NtfsStatusDebugFlags
        && (unsigned int)v35 < 0xFFFFFFED
        && v35 != -1073741802
        && (unsigned int)(v35 + 2147483643) > 1
        && v35 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, 3539676LL);
      }
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v35, a4, 0);
      if ( *(_QWORD *)(a1 + 104) == *a2 )
        *(_QWORD *)(a1 + 104) = 0LL;
      *a2 = 0LL;
      goto LABEL_120;
    }
    NtfsReleaseVcb(a1, (__int64)v10);
    NtfsReleaseCheckpointSynchronization(v22, (__int64)v10, 18);
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539456LL);
    TxfShutdownVolume(a1, (_DWORD)v10, 0, v23, (__int64)&v45);
    v36 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v10, 18);
    v34 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v10, 1);
    v33 = 1;
    if ( v45 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863930LL, 3539495LL);
      v35 = -1072103366;
      goto LABEL_120;
    }
    v8 = 0;
    v43 = 0;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3539424LL);
  v35 = -1073741823;
LABEL_93:
  v4 = (_BYTE *)a3;
LABEL_19:
  if ( v35 < 0 )
    goto LABEL_45;
LABEL_20:
  v13 = *(_QWORD *)(*a2 + 184);
  *(_OWORD *)(v13 - 72) = *(_OWORD *)v13;
  *(_OWORD *)(v13 - 56) = *(_OWORD *)(v13 + 16);
  *(_OWORD *)(v13 - 40) = *(_OWORD *)(v13 + 32);
  *(_QWORD *)(v13 - 24) = *(_QWORD *)(v13 + 48);
  *(_BYTE *)(v13 - 69) = 0;
  v42[0] = a1;
  v14 = *(_QWORD *)(*a2 + 184);
  *(_QWORD *)(v14 - 16) = NtfsPnpCompletionRoutine;
  *(_QWORD *)(v14 - 8) = v42;
  *(_BYTE *)(v14 - 69) = 0;
  *(_BYTE *)(v14 - 69) = 64;
  *(_BYTE *)(v14 - 69) = -64;
  *(_BYTE *)(v14 - 69) = -32;
  v35 = NtfsCallStorageDriver(a1, *((_QWORD *)v10 + 28), *a2, (__int64)v10, 0LL, 0LL, &v37);
  if ( v35 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v35 < 0xFFFFFFED
      && v35 != -1073741802
      && (unsigned int)(v35 + 2147483643) > 1
      && v35 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, 3539726LL);
    }
    LOBYTE(a4) = *a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, *a2, v35, a4, 0);
    if ( *(_QWORD *)(a1 + 104) == *a2 )
      *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    *a2 = 0LL;
    if ( v37 )
    {
      v28 = v37;
      if ( NtfsStatusDebugFlags
        && (((v37 - 294) & 0xFFFFFFFA) != 0 || v37 == 295)
        && v37 < 0xFFFFFFED
        && v37 != -1073741608
        && v37 != -1073741802
        && v37 + 2147483643 > 1
        && v37 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v37, 3539737LL);
      }
      v35 = v28;
    }
    else
    {
      v35 = 0;
    }
  }
  if ( v35 == 259 )
  {
    KeWaitForSingleObject(&v42[1], Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)&v42[1]);
  }
LABEL_25:
  v15 = *(_BYTE *)(a1 + 29);
  if ( v15 == 3 )
  {
    if ( (*((_DWORD *)v10 + 1) & 0x8000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v10 + 1, 0xF7FFFFFF);
    if ( (*((_DWORD *)v10 + 1) & 0x8000) != 0 )
    {
      if ( !*v4 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v10 + 65);
        *v4 = 1;
      }
      NtfsUnlockVolumeInternal(a1, (__int64)v10, a3);
    }
  }
  else if ( v15 == 23 )
  {
    if ( (*((_DWORD *)v10 + 1621) & 2) != 0 )
    {
      NtfsReleaseVcb(a1, (__int64)v10);
      NtfsReleaseCheckpointSynchronization(v16, (__int64)v10, 18);
      TxfSurpriseShutdownVolume(a1, (__int64)v10);
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v10, 18);
      v34 = 1;
      NtfsAcquireExclusiveVcb(a1, (__int64)v10, 1);
      v33 = 1;
    }
    if ( (*((_DWORD *)v10 + 1) & 1) != 0 )
    {
      if ( !*v4 )
      {
        *(_DWORD *)(a1 + 12) |= 0x10000u;
        _InterlockedIncrement((volatile signed __int32 *)v10 + 65);
        *v4 = 1;
      }
      NtfsPerformSurpriseRemoval(a1);
    }
  }
LABEL_120:
  if ( *(_BYTE *)(a1 + 29) == 1 )
  {
    v32 = 1;
    if ( v35 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 3152));
      *((_DWORD *)v10 + 1621) &= ~v39;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 3152));
      v32 = *(_BYTE *)(a1 + 29);
    }
    if ( v32 == 1 && v35 < 0 && v36 && (*((_DWORD *)v10 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_77a4a455824f3c7f3e21eab2a0a0c754_Traceguids,
          "NtfsCommonPnp",
          *((_QWORD *)v10 + 787),
          *((_QWORD *)v10 + 787) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v10, *((_QWORD *)v10 + 787), 1);
    }
  }
  if ( v33 )
    NtfsReleaseVcbCheckDelete((PVOID)a1, (__int64)v10);
  if ( v34 )
    NtfsReleaseCheckpointSynchronization(v12, (__int64)v10, 18);
  v29 = v35;
  if ( NtfsStatusDebugFlags )
  {
    v30 = v35 < 0;
    if ( !v35 )
      goto LABEL_127;
    if ( v35 != 294
      && (unsigned int)(v35 - 298) > 1
      && (unsigned int)v35 < 0xFFFFFFED
      && v35 != -1073741608
      && v35 != -1073741802
      && (unsigned int)(v35 + 2147483643) > 1
      && v35 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v35, 3539904LL);
    }
  }
  v30 = v35 < 0;
LABEL_127:
  LOBYTE(v7) = !v30;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v35, a4, v7);
  return v29;
}
